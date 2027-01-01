#ifndef FSH_INPUT
#define FSH_INPUT

#include <sys/types.h>
#include <stddef.h>

/**
 * Reads one line from the `stdin` stream into a string buffer. Removes the
 * newline '\n' delimiter from the line and returns the length of the string.
 *
 * This internally relies on `getline`, so ownership and memory semantics
 * that are documented there apply here too.
 *
 * @param line pointer to a string buffer, automatically allocated if NULL.
 *             Must be freed by the caller.
 * @param size pointer to the buffer size, modified during allocation or
 *             when it is resized.
 *
 * @return the length of the stripped line, or -1 on error or EOF.
 */
ssize_t read_line(char **line, size_t *size);

#endif