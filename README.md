*This project has been created as part of the 42 curriculum by muchqoub.*

## Description

`get_next_line` is a function that returns one line at a time from a file descriptor, each time it is called. If the line includes the `\n` it gets returned. It returns `NULL` when there is nothing left to read or when an error occurs.

Goal: learn static variables, and file descriptors.

## Instructions

Compile with your own `main` and a buffer size:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c && ./a.out
```

Files: `get_next_line.c`, `get_next_line_utils.c`, `get_next_line.h`.

## Algorithm

I use a static string `bucket` that keeps the leftover text between calls.

1. Read `BUFFER_SIZE` bytes at a time with `read`, and append them to `bucket` (`ft_join`).
2. Stop as soon as `bucket` contains a `\n`, or when `read` returns 0 (EOF).
3. Cut `bucket` in two with `ft_sub`: the line to return (up to and including `\n`) and the rest.
4. Free the old `bucket` and store the rest in it for the next call.
5. If `bucket` is empty or `NULL` after reading, return `NULL`. On a `read` error, free `bucket`, set it to `NULL`, and return `NULL`.

Why this: a static string is the simplest way to keep unread data between calls, and reading in chunks stops as soon as a full line is available, so the file is never read more than needed.

## Resources

- `man 2 read`, `man 3 malloc`, `man 3 free`
- Articles and tutorials on static variables and file descriptors in C

**AI usage:** I used AI to help me with this readme file.
