#include <stdio.h>

#include "fsh/shell.h"

#define APP_NAME "fsh"

void print_prompt() {
  printf("%s> ", APP_NAME);
  fflush(stdout);
}