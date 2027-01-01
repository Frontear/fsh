#include <stdio.h>
#include <stdlib.h>

#include "fsh/input.h"
#include "fsh/shell.h"

int main(void) {
  char *line = NULL;
  size_t size = 0;

  while (true) {
    print_prompt();

    ssize_t len;
    if ((len = read_line(&line, &size)) == -1)
      break; // EOF

    char **words;
    if ((words = find_words(line, len)) == NULL)
      continue;

    for (size_t i = 0; words[i] != NULL; ++i) {
      printf("[%lu] %s\n", i, words[i]);
    }

    free(words);
  }

  free(line);

  return 0;
}