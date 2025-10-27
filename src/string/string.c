// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source) {
	/* TODO: Implement strcpy(). */
	int i;
	for (i = 0; source[i] != '\0'; i++) {
		destination[i] = source[i];
	}
	destination[i] = '\0';
	return destination;
}

char *strncpy(char *destination, const char *source, size_t len) {
	/* TODO: Implement strncpy(). */
	size_t i;
	for (i = 0; source[i] != '\0' && i < len; i++) {
		destination[i] = source[i];
	}
	while (i < len) {
		destination[i] = '\0';
		i++;
	}
	return destination;
}

char *strcat(char *destination, const char *source) {
	/* TODO: Implement strcat(). */
	int i = 0;
	while (destination[i] != NULL) {
		i++;
	}
	int j = 0;
	while (source[j] != NULL) {
		destination[i] = source[j];
		i++;
		j++;
	}
	destination[i] = '\0';
	return destination;
}

char *strncat(char *destination, const char *source, size_t len) {
	/* TODO: Implement strncat(). */
	size_t i = 0;
	while (destination[i] != NULL) {
		i++;
	}
	size_t j = 0;
	while (source[j] != NULL && j < len) {
		destination[i] = source[j];
		i++;
		j++;
	}
	destination[i] = '\0';
	return destination;
}

int strcmp(const char *str1, const char *str2) {
	/* TODO: Implement strcmp(). */
	int i;
	for (i = 0; str1[i] != '\0' && str2[i] != '\0'; i++) {
		if (str1[i] > str2[i]) {
			return 1;
		} else if (str1[i] < str2[i]) {
			return -1;
		}
	}
	if (str1[i] == str2[i] && str1[i] == '\0') {
		return 0;
	} else if (str1[i] == '\0') {
		return -1;
	} else {
		return 1;
	}
	// return -1;
}

int strncmp(const char *str1, const char *str2, size_t len) {
	/* TODO: Implement strncmp(). */
	size_t i;
	for (i = 0; str1[i] != '\0' && str2[i] != '\0' && i < len; i++) {
		if (str1[i] > str2[i]) {
			return 1;
		} else if (str1[i] < str2[i]) {
			return -1;
		}
	}
	if (i == len) {
		return 0;
	} else if (str1[i] == str2[i]){
		return 0;
	} else if (str1[i] < str2[i]) {
		return -1;
	} else {
		return 1;
	}
}

size_t strlen(const char *str) {
	size_t i = 0;

	for (; *str != '\0'; str++, i++)
		;

	return i;
}

char *strchr(const char *str, int c) {
	/* TODO: Implement strchr(). */
	int i;
	for (i = 0; str[i] != '\0'; i++) {
		if (str[i] == c) {
			return (char *)&str[i];
		}
	}
	return NULL;
}

char *strrchr(const char *str, int c) {
	/* TODO: Implement strrchr(). */
	int i;
	int last = -1;
	for (i = 0; str[i] != '\0'; i++) {
		if (str[i] == c) {
			last = i;
		}
	}
	if (last != -1) {
		return (char *)&str[last];
	}
	return NULL;
}

char *strstr(const char *haystack, const char *needle) {
	/* TODO: Implement strstr(). */
	int i, j;
	for (i = 0; haystack[i] != '\0'; i++) {
		for (j = 0; needle[j] != '\0'; j++) {
			if (haystack[i + j] != needle[j]) {
				break;
			}
		}
		if (needle[j] == '\0') {
			return (char *)&haystack[i];
		}
	}
	return NULL;
}

char *strrstr(const char *haystack, const char *needle) {
	/* TODO: Implement strrstr(). */
	int i, j, last = -1;
	for (i = 0; haystack[i] != '\0'; i++) {
		for (j = 0; needle[j] != '\0'; j++) {
			if (haystack[i + j] != needle[j]) {
				break;
			}
		}
		if (needle[j] == '\0') {
			last = i;
		}
	}
	if (last != -1) {
		return (char *)&haystack[last];
	}
	return NULL;
}

void *memcpy(void *destination, const void *source, size_t num) {
	/* TODO: Implement memcpy(). */
	size_t i;
	unsigned char *dest = (unsigned char *)destination;
	const unsigned char *src = (const unsigned char *)source;
	for (i = 0; i < num; i++) {
		dest[i] = src[i];
	}
	return destination;
}

void *memmove(void *destination, const void *source, size_t num) {
	/* TODO: Implement memmove(). */
	size_t i;
	unsigned char *dest = (unsigned char *)destination;
	const unsigned char *src = (const unsigned char *)source;
	if (dest == src) {
		return destination;
	}
	if (dest < src) {
		for (i = num; i > 0; i--) {
			dest[i - 1] = src[i - 1];
		}
	} else {
		for (i = 0; i < num; i++) {
			dest[i] = src[i];
		}
	}
	return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num) {
	/* TODO: Implement memcmp(). */
	const unsigned char *mem1 = ptr1;
	const unsigned char *mem2 = ptr2;
	size_t i;
	for (i = 0; i < num; i++) {
		if (mem1[i] != mem2[i]) {
			return (int)mem1[i] - (int)mem2[i] > 0 ? 1 : -1;
		}
	}
	return 0;
}

void *memset(void *source, int value, size_t num) {
	/* TODO: Implement memset(). */
	unsigned char *src = (unsigned char *)source;
	unsigned char val = (unsigned char)value;
	size_t i;
	for (size_t i = 0; i < num; i++) {
		src[i] = val;
	}
	return source;
}
