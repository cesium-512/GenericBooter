#include <stddef.h>

extern void *malloc(size_t size);
extern void *memset(void *s, int c, size_t n);

void *calloc(size_t nmemb, size_t size)
{
	size_t total = nmemb * size;
	void *ptr = malloc(total);
	if (ptr) {
		memset(ptr, 0, total);
	}
	return ptr;
}
