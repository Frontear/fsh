#include <stdio.h>

#include "fsh/input.h"

int read_line(char **line, size_t *size) {
  int len = getline(line, size, stdin);

  // strip the `\n` delimiter from `getline`.
  if (len != -1 && (*line)[len - 1] == '\n') {
    (*line)[len - 1] = '\0';
    len -= 1;
  }

  return len;
}