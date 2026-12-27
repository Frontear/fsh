#include <stdio.h>
#include <stdlib.h>

#include "fsh/greet.h"

int main(int argc, char *argv[]) {
  char *line = NULL;
  size_t _n = 0;

  while (true) {
    printf("fsh> ");

    size_t len;
    if ((len = getline(&line, &_n, stdin)) == -1) {
      break;
    }

    if (line[len - 1] == '\n') {
      line[len - 1] = '\0';
    }

    // Don't print if line empty
    if (line[0] != '\0') {
      printf("%s\n", line);
    }
  }

  free(line);

  return 0;
}