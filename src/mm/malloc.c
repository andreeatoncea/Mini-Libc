// SPDX-License-Identifier: BSD-3-Clause

#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <internal/essentials.h>
#include <sys/mman.h>
#include <string.h>
#include <stdlib.h>

void *malloc(size_t size)
{
	/* TODO: Implement malloc(). */
	if (size == 0)
		return NULL;
	void *ptr = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
	if (ptr != MAP_FAILED)
	{
		mem_list_add((void *)(size_t *)ptr, size);
		return ptr;
	}
	return NULL;
}

void *calloc(size_t nmemb, size_t size)
{
	/* TODO: Implement calloc(). */
	void *ptr = malloc(nmemb * size);
	if (ptr == NULL)
		return NULL;
	memset(ptr, 0, nmemb * size);
	return ptr;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */
	struct mem_list *element = mem_list_find(ptr);
	if (element->start == NULL)
		return;
	munmap(ptr, element->len);
	mem_list_del(ptr);
}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */
	size_t first_size = (*(size_t *)ptr) - 1;
	void *new_ptr = malloc(size);
	if (new_ptr == NULL)
		return NULL;
	if (size < first_size)
		memcpy(new_ptr, ptr, size);
	else
		memcpy(new_ptr, ptr, first_size);
	free(ptr);
	return new_ptr;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */
	size_t first_size = (*(size_t *)ptr) -1;
	void *new_ptr = malloc(nmemb * size);
	if (new_ptr == NULL)
		return NULL;
	if (nmemb * size < first_size)
		memcpy(new_ptr, ptr, nmemb * size);
	else
		memcpy(new_ptr, ptr, first_size);
	free(ptr);
	return new_ptr;
}
