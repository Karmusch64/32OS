#pragma once

#include <stddef.h>

void *memcpy(void *dest, const void *src, size_t n);
void *memset(void *dest, int c, size_t n);

size_t strlen(const char *str);
int strcmp(const char *a, const char *b);
