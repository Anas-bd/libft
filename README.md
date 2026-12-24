*This project has been created as part of the 42 curriculum by abouoidi.*

Libft

## Description

Libft is a project from the 42 curriculum. The goal is to create my own C library by recreating several standard C library functions and implementing additional useful functions.

This project helps develop a better understanding of C programming, memory management, pointers, strings, and linked lists.

## Library Contents

Part 1 — Libc Functions
- Character checking and conversion: `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`.
- String manipulation: `ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strlcpy`, `ft_strlcat`, `ft_strnstr`, `ft_strdup`.
- Memory manipulation: `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`.
- Conversion: `ft_atoi`.

Part 2 — Additional Functions
- String creation and manipulation: `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`.
- File descriptor output: `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`.

Part 3 — Linked Lists

Implementation of linked list operations using the `t_list` structure:
- `ft_lstnew`
- `ft_lstadd_front`
- `ft_lstsize`
- `ft_lstlast`
- `ft_lstadd_back`
- `ft_lstdelone`
- `ft_lstclear`
- `ft_lstiter`
- `ft_lstmap`

Instructions

## Compilation


Compile the library:

```bash
make
```

This generates the static library:

```text
libft.a
```

 Usage

Include the library header in your C project:

```c
#include "libft.h"
```

Compile your program:

```bash
cc main.c -L. -lft -o program
```

Run:

```bash
./program
```

 Makefile Commands

## Command

`make` : Compile the library.
`make clean` : Remove object files.
`make fclean` : Remove object files and library.
`make re` : Recompile the library.

## Resources

- [42 Libft Subject]
- [C Reference]
- [Linux Manual Pages]

## AI Usage

AI tools were used as a learning and support resource during this project.

- Understanding C concepts, pointers, memory allocation, and linked lists.
- Reviewing code and identifying possible bugs.
- Understanding compiler errors and Norminette issues.
- Getting explanations and guidance during debugging.

The implementation, modifications, and testing of the functions were carried out as part of my own learning process.

---

 Author

  abouoidi

1337 Student
