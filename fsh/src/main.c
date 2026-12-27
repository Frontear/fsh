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

    // Don't print if line empty
    if (line[0] != '\0') {
      printf("%s\n", line);
    }
  }

  free(line);

  return 0;
}