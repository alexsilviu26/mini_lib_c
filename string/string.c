// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source)
{
	/* TODO: Implement strncpy(). */
	int i = 0;
	for (i= 0; source[i] != '\0'; i++) {
		destination[i] = source[i];
	}
	destination[i] = '\0';
	return destination;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */
	for (size_t i = 0; i < len; i++) {
        destination[i] = source[i];
    }
    return destination;
}

char *strcat(char *destination, const char *source)
{
	/* TODO: Implement strcat(). */
	char *aux = destination;
	while (*aux != '\0') {
		aux++;
	}
	while (*source != '\0') {
		*aux++ = *source++;
	}
	*aux = '\0';
	return destination;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */
	char *aux = destination;
	while (*aux != '\0') {
		aux++;
	}
	while (*source != '\0' && len > 0) {
		*aux++ = *source++;
		len--;
	}
	*aux = '\0';
	return destination;
}

int strcmp(const char *str1, const char *str2)
{
	/* TODO: Implement strcmp(). */
	int i = 0;
	while(str1[i] != '\0' && str2[i] != '\0') {
		if (str1[i] != str2[i]) {
            return str1[i] - str2[i];
        }
		i++;
    }
    return strlen(str1) - strlen(str2);
}

int strncmp(const char *str1, const char *str2, size_t len)
{
	/* TODO: Implement strncmp(). */
	int i = 0;
	while(str1[i] != '\0' && str2[i] != '\0') {
		if (str1[i] != str2[i]) {
            return str1[i] - str2[i];
        }
		i++;
		len--;
		if (len == 0) {
			break;
		}
    }
    return 0;
}

size_t strlen(const char *str)
{
	size_t i = 0;

	for (; *str != '\0'; str++, i++)
		;

	return i;
}

char *strchr(const char *str, int c)
{
	/* TODO: Implement strchr(). */
	while (*str != '\0') {
		if (*str == c) {
			return (char *)str;
		}
		str++;
	}
	return '\0';
}

char *strrchr(const char *str, int c)
{
	/* TODO: Implement strrchr(). */
    c = (char)c;
    for (int i = strlen(str) - 1; i >= 0; i--) {
        if (str[i] == c) {
            return (char *)(str + i);
        }
    }
    return '\0';
}

char *strstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strstr(). */
	while (*haystack) {
		const char *h = haystack;
		const char *n = needle;
		while (*h && *n && *h == *n) {
			h++;
			n++;
		}
		if (!*n) {
			return (char *)haystack;
		}
		haystack++;
	}
	return '\0';
}

char *strrstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strrstr(). */
	const char *aux = haystack;
	while (*aux != '\0') {
		aux++;
	}
	while (aux != haystack) {
		const char *aux2 = aux;
		const char *aux3 = needle;
		while (*aux2 != '\0' && *aux3 != '\0' && *aux2 == *aux3) {
			aux2++;
			aux3++;
		}
		if (*aux3 == '\0') {
			return (char *)aux;
		}
		aux--;
	}
	return '\0';
}

void *memcpy(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memcpy(). */
	char *aux = destination;
	const char *aux2 = source;
	while (num > 0) {
		*aux++ = *aux2++;
		num--;
	}
	return destination;
}

void *memmove(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memmove(). */
	char *aux = destination;
	const char *aux2 = source;
	if (aux > aux2) {
		aux += num;
		aux2 += num;
		while (num--) {
			*--aux = *--aux2;
		}
	} else {
		while (num--) {
			*aux++ = *aux2++;
		}
	}
	return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	/* TODO: Implement memcmp(). */
	const char *aux = ptr1;
	const char *aux2 = ptr2;
	while (num > 0) {
		if (*aux != *aux2) {
			return *aux - *aux2;
		}
		aux++;
		aux2++;
		num--;
	}
	return 0;
}

void *memset(void *source, int value, size_t num)
{
	/* TODO: Implement memset(). */
    value = (unsigned char)value;
    unsigned char *copy = (unsigned char *)source;
    for (size_t i = 0; i < num; i++) {
        copy[i] = value;
    }
    return source;
}
