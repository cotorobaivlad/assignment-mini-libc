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
	if (size == 0) {
		return NULL;
	}
	void *p = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_ANONYMOUS | MAP_PRIVATE, -1, 0);
	if (p == MAP_FAILED) {
		return NULL;
	}
	if (mem_list_add(p, size) < 0) {
		return NULL;
	}
	return p;
}

void *calloc(size_t nmemb, size_t size)
{
	/* TODO: Implement calloc(). */
	if (nmemb == 0 || size == 0) {
		return NULL;
	}
	size_t total = nmemb * size;
	void *p = mmap(NULL, size, PROT_READ | PROT_WRITE, MAP_ANONYMOUS | MAP_PRIVATE, -1, 0);
	if (p == MAP_FAILED) {
		return NULL;
	}
	if (mem_list_add(p, size) < 0) {
		return NULL;
	}
	memset(p, 0, total);
	return p;
}

void free(void *ptr)
{
	/* TODO: Implement free(). */
	if (!ptr) {
		return;
	}
	struct mem_list *item = mem_list_find(ptr);
	if (!item) {
		return;
	}
	munmap(ptr, item->len);
	mem_list_del(ptr);
}

void *realloc(void *ptr, size_t size)
{
	/* TODO: Implement realloc(). */
	if (!ptr) {
		return malloc(size);
	}
	if (size == 0) {
		free(ptr);
		return NULL;
	}
	struct mem_list *item = mem_list_find(ptr);
	if (!item) {
		return NULL;
	}
	void *new = mremap(ptr, item->len, size, MREMAP_MAYMOVE);
	if (new == MAP_FAILED) {
		return NULL;
	}
	mem_list_del(ptr);
	mem_list_add(new, size);
	return new;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size)
{
	/* TODO: Implement reallocarray(). */
	size_t total;
	if (__builtin_mul_overflow(nmemb, size, &total)) {
		return NULL;
	}
	return realloc(ptr, total);
}
