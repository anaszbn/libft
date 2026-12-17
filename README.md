*This project has been created as part of the 42 curriculum by anzabane.*

# Libft

## Description

Libft is my first own C library. The goal of the project is to understand how the standard C functions work by re-implementing them from scratch, then to extend them with useful utilities that will be reused in later 42 projects.

The library is compiled into a static archive, `libft.a`, using `ar`, and is split into three parts:

- **Libc functions**: re-implementations of standard functions, prefixed with `ft_`.
- **Additional functions**: string and output helpers that are not in the libc, or exist in a different form.
- **Linked list**: a `t_list` structure and the functions to manipulate it.

### Library content

#### Part 1 - Libc functions

| Group | Functions |
|-------|-----------|
| Character checks | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` |
| Character conversion | `ft_toupper`, `ft_tolower` |
| Strings | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup` |
| Memory | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc` |
| Conversion | `ft_atoi` |

#### Part 2 - Additional functions

| Group | Functions |
|-------|-----------|
| String building | `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split` |
| Conversion | `ft_itoa` |
| String iteration | `ft_strmapi`, `ft_striteri` |
| File descriptor output | `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd` |

#### Part 3 - Linked list

The `t_list` structure (`content`, `next`) and: `ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`.

### Technical choices

- No global variables.
- Helper functions are declared `static` and stay inside their file.
- Compiled with `cc -Wall -Wextra -Werror`, following the 42 Norm.
- Memory allocated with `malloc` is freed properly; allocation failures return `NULL`.

## Instructions

### Compilation

```sh
make        # builds libft.a
make clean  # removes object files
make fclean # removes object files and libft.a
make re     # rebuilds everything
```

### Usage

Include the header in your source file and link against the library:

```c
#include "libft.h"
```

```sh
cc -Wall -Wextra -Werror main.c -L. -lft -o my_program
```

## Resources

### References

- `man` pages of the re-implemented functions (`man 3 strlen`, `man 3 memmove`, `man ar`, ...)
- The 42 Norm

### Use of AI

AI was used only for learning support: explaining C concepts (pointers, memory management, byte-level operations, linked lists), clarifying Makefile rules, and helping me interpret compiler errors.