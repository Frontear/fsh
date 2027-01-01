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

/**
 * Finds the pointer offsets at which words are located in a string, and
 * returns an allocated array to those offsets. This array must be freed by
 * the caller. The array is delimited by `NULL`, which serves at the ending
 * for any iteration, unless `size < 1`, in which case the array is NULL.
 *
 * The pointer offsets come from the provided `line`, and are not re-allocated
 * nor copied. If the memory that is allocated at `line` is ever freed, this
 * array is invalid.
 *
 * @param line pointer to string buffer. The string is modified and '\0' is
 *             inserted at word boundaries.
 * @param size length of the string.
 *
 * @return an array of pointers to the start of the words in the string buffer,
 *         or NULL if `size < 1`.
 */
char** find_words(char *line, const ssize_t len);

#endif