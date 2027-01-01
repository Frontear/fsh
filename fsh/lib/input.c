#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>

#include "fsh/input.h"

ssize_t read_line(char **line, size_t *size) {
  ssize_t len = getline(line, size, stdin);

  // strip the `\n` delimiter from `getline`.
  if (len != -1 && (*line)[len - 1] == '\n') {
    (*line)[len - 1] = '\0';
    len -= 1;
  }

  return len;
}

char** find_words(char *line, const ssize_t len) {
  if (len < 1) {
    return NULL;
  }

  unsigned int words = 0;
  char last = line[0];

  for (ssize_t i = 1; i < len + 1; ++i) {
    char curr = line[i];

    // Word just ended
    if ((isblank(curr) || curr == '\0') && !isblank(last))
      words += 1;

    last = curr;
  }

  char **array = malloc(sizeof(char *) * (words + 1));
  if (array == NULL)
    return NULL;

  size_t idx = 0;
  char *start = line;
  last = line[0];

  for (ssize_t i = 1; i < len + 1; ++i) {
    char curr = line[i];

    // Word just started
    if (isblank(last) && !isblank(curr)) {
      start = line + i;
    }

    // Word just ended
    if ((isblank(curr) || curr == '\0') && !isblank(last)) {
      line[i] = '\0';
      array[idx++] = start;
    }

    last = curr;
  }

  array[idx] = NULL;

  return array;
}