/*
  Copyright © 2013 Eightomic
  eightomic@proton.me
*/

#include <stddef.h>

char odderonsearch_first(int *haystack, size_t haystack_length, int needle,
                         size_t *position) {
  size_t i = 1;

  if (haystack_length > 1) {
    if (haystack[0] == needle) {
      *position = 0;
      return 1;
    }

    if (haystack[haystack_length - 1] == needle) {
      while (haystack[i] != needle) {
        i++;
      }

      *position = i;
      return 1;
    }

    while (i < (haystack_length >> 1)) {
      if (haystack[i] == needle) {
        *position = i;
        return 1;
      }

      if (haystack[i + 1] == needle) {
        *position = i + 1;
        return 1;
      }

      i += 2;

      if (
        haystack[haystack_length - i] == needle ||
        haystack[haystack_length - (i - 1)] == needle
      ) {
        while (haystack[i] != needle) {
          i++;
        }

        *position = i;
        return 1;
      }
    }

    if (haystack[i] == needle) {
      *position = i;
      return 1;
    }

    return 0;
  }

  if (
    haystack_length &&
    haystack[0] == needle
  ) {
    *position = 0;
    return 1;
  }

  return 0;
}
