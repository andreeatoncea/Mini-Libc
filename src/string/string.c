// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source)
{
	/* TODO: Implement strcpy(). */
	char *dest_ptr = destination;
	while (*source != '\0') {
		*dest_ptr = *source;
		dest_ptr++;
		source++;
	}
	*dest_ptr = '\0';
	destination = dest_ptr;
	return destination;
}

char *strncpy(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncpy(). */
	char *dest_ptr = destination;
	long unsigned int i = 0;
	while (i <= len && *source != '\0')
	{
		*dest_ptr = *source;
		dest_ptr++;
		source++;
		i++;
	}
	*dest_ptr = '\0';
	destination = dest_ptr;
	return destination;
}

char *strcat(char *destination, const char *source)
{
	/* TODO: Implement strcat(). */
	char *dest_ptr = destination;
	while (*dest_ptr != '\0')
		dest_ptr++;
	while (*source != '\0')
	{
		*dest_ptr = *source;
		dest_ptr++;
		source++;
	}
	*dest_ptr = '\0';
	destination = dest_ptr;
	return destination;
}

char *strncat(char *destination, const char *source, size_t len)
{
	/* TODO: Implement strncat(). */
	char *dest_ptr = destination;
	while (*dest_ptr != '\0')
		dest_ptr++;
	long unsigned int i = 0;
	while (i < len && *source != '\0')
	{
		*dest_ptr = *source;
		dest_ptr++;
		source++;
		i++;
	}
	*dest_ptr = '\0';
	destination = dest_ptr;
	return destination;
}

int strcmp(const char *str1, const char *str2)
{
	/* TODO: Implement strcmp(). */
	while (*str1 != '\0' && *str2 != '\0')
	{
		if (*str1 != *str2)
			return (*str1 - *str2);
		str1++;
		str2++;
	}
	if (*str1 == '\0' && *str2 == '\0')
		return 0;
	if (*str1 == '\0' && *str2 != '\0')
		return -1;
	if (*str1 != '\0' && *str2 == '\0')
		return 1;
	return -1;
}

int strncmp(const char *str1, const char *str2, size_t len)
{
	/* TODO: Implement strncmp(). */
	long unsigned int i = 0;
	while (i < len && *str1 != '\0' && *str2 != '\0')
	{
		if (*str1 != *str2)
			return (*str1 - *str2);
		str1++;
		str2++;
		i++;
	}
	if (i == len || (*str1 == '\0' && *str2 == '\0'))
		return 0;
	return -1;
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
	char c1 = (char)c;
	while (*str != '\0')
	{
		if (*str == c1)
			return (char *)str;
		str++;
	}
	return NULL;
}

char *strrchr(const char *str, int c)
{
	/* TODO: Implement strrchr(). */
	char c1 = (char)c;
	char *last_apparition = NULL;
	while (*str != '\0')
	{
		if (*str == c1)
			last_apparition = (char *)str;
		str++;
	}
	if (last_apparition != NULL)
		return last_apparition;
	return NULL;
}

char *strstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strstr(). */
	while (*haystack != '\0')
	{
		char *h = (char *)haystack;
		char *n = (char *)needle;
		while (*h != '\0' && *n != '\0' && *h == *n)
		{
			h++;
			n++;
		}
		if (*n == '\0')
			return (char *)haystack;
		haystack++;
	}
	return NULL;
}

char *strrstr(const char *haystack, const char *needle)
{
	/* TODO: Implement strrstr(). */
	char *last_apparition = NULL;
	while (*haystack != '\0')
	{
		char *h = (char *)haystack;
		char *n = (char *)needle;
		while (*h != '\0' && *n != '\0' && *h == *n)
		{
			h++;
			n++;
		}
		if (*n == '\0')
			last_apparition = (char *)haystack;
		haystack++;
	}
	if (last_apparition != NULL)
		return last_apparition;
	return NULL;
}

void *memcpy(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memcpy(). */
	char *dest_ptr = (char *)destination;
	char *src_ptr = (char *)source;
	long unsigned int i = 0;
	while (i < num)
	{
		*dest_ptr = *src_ptr;
		dest_ptr++;
		src_ptr++;
		i++;
	}
	destination = dest_ptr;
	return destination;
}

void *memmove(void *destination, const void *source, size_t num)
{
	/* TODO: Implement memmove(). */
	char *dest_ptr = (char *)destination;
	char *src_ptr = (char *)source;
	if (dest_ptr < src_ptr)
	{
		long unsigned int i = 0;
		while (i < num)
		{
			*dest_ptr = *src_ptr;
			dest_ptr++;
			src_ptr++;
			i++;
		}
	} else if (dest_ptr > src_ptr) {
		long unsigned int i = num;
		while (i > 0)
		{
			i--;
			*(dest_ptr + i) = *(src_ptr + i);
			if (i == 0)
				i = 0;
		}
	}
	destination = dest_ptr;
	return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num)
{
	/* TODO: Implement memcmp(). */
	long unsigned int i = 0;
	char *p1 = (char *)ptr1;
	char *p2 = (char *)ptr2;
	while (i < num)
	{
		if (*p1 != *p2)
			return (*p1 - *p2);
		p1++;
		p2++;
		i++;
	}
	if (i == num)
		return 0;
	return -1;
}

void *memset(void *source, int value, size_t num)
{
	/* TODO: Implement memset(). */
	long unsigned int i = 0;
	char *src_ptr = (char *)source;
	char val = (char)value;
	while (i < num)
	{
		*src_ptr = val;
		src_ptr++;
		i++;
	}
	source = src_ptr;
	return source;
}
