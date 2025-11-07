// SPDX-License-Identifier: BSD-3-Clause

#include <internal/essentials.h>
#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>

void *malloc(size_t size)
{
    struct mem_list *mem = mmap(NULL, size + sizeof(struct mem_list),
                                PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (mem == MAP_FAILED) {
        return NULL;
    }
    mem->len = size;
    return (void *)(mem + 1);
}

void *calloc(size_t nmemb, size_t size)
{
    void *ptr = malloc(nmemb * size);
    if (ptr != NULL) {
        memset(ptr, 0, nmemb * size);
    }
    return ptr;
}

void free(void *ptr)
{
    if (ptr != NULL) {
        struct mem_list *mem = (struct mem_list *)ptr - 1;
        munmap(mem, mem->len + sizeof(struct mem_list));
    }
}

void *realloc(void *ptr, size_t size)
{
    if (ptr != NULL) {
        ptr = malloc(size);
    }
    return ptr;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
    return realloc(ptr, nmemb * size);
}
