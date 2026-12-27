#ifndef FSH_INPUT
#define FSH_INPUT

#include <sys/types.h>
#include <stddef.h>

/**
 * Reads the `stdin` stream into a string buffer. The buffer can be NULL, in
 * which case it is allocated, but the caller is responsible for freeing it.
 *
 * @param line pointer to a string buffer, automatically allocated if NULL.
 *             Must be freed by the caller.
 * @param size pointer to the buffer size, modified during allocation or
 *             when it is resized.
 *
 * @return the length of the input that was read from `stdin`, or -1 on error or EOF.
 */
ssize_t read_line(char **line, size_t *size);

#endif