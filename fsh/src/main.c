#include <stdio.h>

#include "fsh/greet.h"

int main(int argc, char *argv[]) {
  printf("Hello %s!\n", get_greeting());
}