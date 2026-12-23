*This project has been created as part of the 42 curriculum by irabelo.*

# Piscine

## Description

In this project, I solve a series of exercises in Shell and C to understand the fundamentals of programming.

The main concepts explored are **shell commands**, **file permissions**, **pointers**, **strings**, **recursion**, **memory allocation**, **structures** and **Makefiles**.

The project contains 81 exercises, organized into the modules `Shell00`, `Shell01` and `C00` to `C09`, and two group projects, `Rush00` and `BSQ`. Each exercise is in its own directory.

## Table of Contents

- [Exercise Overview](#exercise-overview)
  - [Shell Exercises](#shell-exercises)
  - [C Functions](#c-functions)
  - [Programs](#programs)
  - [Headers](#headers)
  - [Libraries and Makefiles](#libraries-and-makefiles)
  - [Rush00](#rush00)
  - [BSQ](#bsq)
  - [Memory Management](#memory-management)
  - [Special Cases](#special-cases)
  - [Limitations](#limitations)
- [Contributions](#contributions)
- [Instructions](#instructions)
  - [Requirements](#requirements)
  - [Compilation](#compilation)
  - [Installation](#installation)
  - [Usage](#usage)
- [Resources](#resources)
  - [Documentation and References](#documentation-and-references)
  - [AI Usage](#ai-usage)

## Exercise Overview

The exercises are organized into shell exercises, C functions, programs, headers, libraries and group projects.

### Shell Exercises

#### `Shell00`

| Exercise | File | Description |
| --- | --- | --- |
| `ex00` | `z` | File whose content is `Z` followed by a newline, so `cat z` prints `Z`. |
| `ex01` | `testShell00.tar` | Archive containing the file `testShell00`, with the permissions, size and modification date shown by `ls -l` in the subject. |
| `ex02` | `exo2.tar` | Archive containing files and directories with the permissions, sizes and modification dates shown by `ls -l` in the subject, together with a hard link and a symbolic link. |
| `ex03` | `id_ed25519_pub` | Public SSH key, created with the `ed25519` algorithm. |
| `ex04` | `midLS` | Command that lists the files and directories of the current directory, except the hidden ones, sorted by modification date and separated by a comma and a space. Directory names end with `/`. |
| `ex05` | `git_commit.sh` | Script that prints the ids of the last 5 commits of the Git repository. |

#### `Shell01`

`ex00` is the registration for the exam, so it has no file.

| Exercise | File | Description |
| --- | --- | --- |
| `ex01` | `print_groups.sh` | Script that prints the groups of the user defined in the environment variable `FT_USER`, separated by commas. |
| `ex02` | `find_sh.sh` | Script that finds the files ending in `.sh` in the current directory and its subdirectories, and prints their names without the extension. |
| `ex03` | `count_files.sh` | Script that counts the regular files and directories in the current directory and its subdirectories, including the current directory itself. |
| `ex04` | `MAC.sh` | Script that prints the MAC addresses of the machine, taken from the `ether` lines of `ifconfig`. |
| `ex05` | `"\?$*'MaRViN'*$?\"` | File whose name is made of special shell characters, containing `42` without a trailing newline. |
| `ex06` | `skip.sh` | Script that prints every second line of `ls -l`, starting from the first one. |

### C Functions

The function exercises contain the requested function and its helper functions, without an active `main()`.

#### `C00`: Output

**Prototypes:**
```c
void    ft_putchar(char c);
void    ft_print_alphabet(void);
void    ft_print_reverse_alphabet(void);
void    ft_print_numbers(void);
void    ft_is_negative(int n);
void    ft_print_comb(void);
void    ft_print_comb2(void);
void    ft_putnbr(int nb);
void    ft_print_combn(int n);
```

| Exercise | Function | Description | Return Value |
| --- | --- | --- | --- |
| `ex00` | `ft_putchar()` | Prints the character `c`. | None. |
| `ex01` | `ft_print_alphabet()` | Prints the lowercase alphabet, from `a` to `z`. | None. |
| `ex02` | `ft_print_reverse_alphabet()` | Prints the lowercase alphabet, from `z` to `a`. | None. |
| `ex03` | `ft_print_numbers()` | Prints the digits from `0` to `9`. | None. |
| `ex04` | `ft_is_negative()` | Prints `N` if `n` is negative and `P` otherwise. | None. |
| `ex05` | `ft_print_comb()` | Prints all the combinations of three different digits in ascending order, from `012` to `789`, separated by a comma and a space. | None. |
| `ex06` | `ft_print_comb2()` | Prints all the combinations of two different numbers between `00` and `99`, from `00 01` to `98 99`, separated by a comma and a space. | None. |
| `ex07` | `ft_putnbr()` | Prints the integer `nb`. | None. |
| `ex08` | `ft_print_combn()` | Prints all the combinations of `n` different digits in ascending order, separated by a comma and a space. | None. |

#### `C01`: Pointers

**Prototypes:**
```c
void    ft_ft(int *nbr);
void    ft_ultimate_ft(int *********nbr);
void    ft_swap(int *a, int *b);
void    ft_div_mod(int a, int b, int *div, int *mod);
void    ft_ultimate_div_mod(int *a, int *b);
void    ft_putstr(char *str);
int     ft_strlen(char *str);
void    ft_rev_int_tab(int *tab, int size);
void    ft_sort_int_tab(int *tab, int size);
```

| Exercise | Function | Description | Return Value |
| --- | --- | --- | --- |
| `ex00` | `ft_ft()` | Sets the integer pointed to by `nbr` to `42`. | None. |
| `ex01` | `ft_ultimate_ft()` | Sets an integer to `42` through nine levels of pointers. | None. |
| `ex02` | `ft_swap()` | Swaps the values of the integers pointed to by `a` and `b`. | None. |
| `ex03` | `ft_div_mod()` | Stores the quotient of `a` divided by `b` in `*div` and the remainder in `*mod`. | None. |
| `ex04` | `ft_ultimate_div_mod()` | Divides `*a` by `*b`, and stores the quotient in `*a` and the remainder in `*b`. | None. |
| `ex05` | `ft_putstr()` | Prints the string `str`. | None. |
| `ex06` | `ft_strlen()` | Calculates the length of `str`, excluding the null terminator. | The length of `str`. |
| `ex07` | `ft_rev_int_tab()` | Reverses the array `tab` of `size` integers. | None. |
| `ex08` | `ft_sort_int_tab()` | Sorts the array `tab` of `size` integers in ascending order. | None. |

#### `C02`: Strings

**Prototypes:**
```c
char            *ft_strcpy(char *dest, char *src);
char            *ft_strncpy(char *dest, char *src, unsigned int n);
int             ft_str_is_alpha(char *str);
int             ft_str_is_numeric(char *str);
int             ft_str_is_lowercase(char *str);
int             ft_str_is_uppercase(char *str);
int             ft_str_is_printable(char *str);
char            *ft_strupcase(char *str);
char            *ft_strlowcase(char *str);
char            *ft_strcapitalize(char *str);
unsigned int    ft_strlcpy(char *dest, char *src, unsigned int size);
void            ft_putstr_non_printable(char *str);
```

| Exercise | Function | Description | Return Value |
| --- | --- | --- | --- |
| `ex00` | `ft_strcpy()` | Copies `src` to `dest`. | `dest`. |
| `ex01` | `ft_strncpy()` | Copies at most `n` characters of `src` to `dest`, and fills the rest of the `n` characters with null characters. | `dest`. |
| `ex02` | `ft_str_is_alpha()` | Checks if `str` contains only letters. | `1` if it does or if `str` is empty, or `0`. |
| `ex03` | `ft_str_is_numeric()` | Checks if `str` contains only digits. | `1` if it does or if `str` is empty, or `0`. |
| `ex04` | `ft_str_is_lowercase()` | Checks if `str` contains only lowercase letters. | `1` if it does or if `str` is empty, or `0`. |
| `ex05` | `ft_str_is_uppercase()` | Checks if `str` contains only uppercase letters. | `1` if it does or if `str` is empty, or `0`. |
| `ex06` | `ft_str_is_printable()` | Checks if `str` contains only printable characters. | `1` if it does or if `str` is empty, or `0`. |
| `ex07` | `ft_strupcase()` | Converts the letters of `str` to uppercase. | `str`. |
| `ex08` | `ft_strlowcase()` | Converts the letters of `str` to lowercase. | `str`. |
| `ex09` | `ft_strcapitalize()` | Converts the first letter of each word of `str` to uppercase and the others to lowercase. A word is a sequence of letters and digits. | `str`. |
| `ex10` | `ft_strlcpy()` | Copies up to `size - 1` characters of `src` to `dest`, and adds the null terminator. | The length of `src`. |
| `ex11` | `ft_putstr_non_printable()` | Prints `str`, with each non-printable character as `\` followed by its value in two hexadecimal digits. | None. |

#### `C03`: String Comparison and Concatenation

**Prototypes:**
```c
int             ft_strcmp(char *s1, char *s2);
int             ft_strncmp(char *s1, char *s2, unsigned int n);
char            *ft_strcat(char *dest, char *src);
char            *ft_strncat(char *dest, char *src, unsigned int nb);
char            *ft_strstr(char *str, char *to_find);
unsigned int    ft_strlcat(char *dest, char *src, unsigned int size);
```

| Exercise | Function | Description | Return Value |
| --- | --- | --- | --- |
| `ex00` | `ft_strcmp()` | Compares `s1` and `s2`. | The difference between the first two different characters, or `0` if the strings are equal. |
| `ex01` | `ft_strncmp()` | Compares at most the first `n` characters of `s1` and `s2`. | The difference between the first two different characters, or `0` if there is none. |
| `ex02` | `ft_strcat()` | Appends `src` to `dest`. | `dest`. |
| `ex03` | `ft_strncat()` | Appends at most `nb` characters of `src` to `dest`, and adds the null terminator. | `dest`. |
| `ex04` | `ft_strstr()` | Finds the first occurrence of `to_find` in `str`. | A pointer to the occurrence, `str` if `to_find` is empty, or `NULL` if there is none. |
| `ex05` | `ft_strlcat()` | Appends `src` to `dest`, where `size` is the total size of `dest`. | The length of the string it tried to create, or `size` plus the length of `src` if `dest` has no null terminator within `size`. |

#### `C04`: Numbers and Bases

**Prototypes:**
```c
int     ft_strlen(char *str);
void    ft_putstr(char *str);
void    ft_putnbr(int nb);
int     ft_atoi(char *str);
void    ft_putnbr_base(int nbr, char *base);
int     ft_atoi_base(char *str, char *base);
```

| Exercise | Function | Description | Return Value |
| --- | --- | --- | --- |
| `ex00` | `ft_strlen()` | Calculates the length of `str`, excluding the null terminator. | The length of `str`. |
| `ex01` | `ft_putstr()` | Prints the string `str`. | None. |
| `ex02` | `ft_putnbr()` | Prints the integer `nb`. | None. |
| `ex03` | `ft_atoi()` | Converts the start of `str` to an integer, after any whitespace and any number of `+` and `-` signs. | The integer, or `0` if there are no digits. |
| `ex04` | `ft_putnbr_base()` | Prints `nbr` in the base whose digits are the characters of `base`. | None. |
| `ex05` | `ft_atoi_base()` | Converts the start of `str`, written in `base`, to an integer, with the same rules as `ft_atoi()`. | The integer, or `0` if `base` is invalid or there are no digits. |

#### `C05`: Math and Recursion

**Prototypes:**
```c
int ft_iterative_factorial(int nb);
int ft_recursive_factorial(int nb);
int ft_iterative_power(int nb, int power);
int ft_recursive_power(int nb, int power);
int ft_fibonacci(int index);
int ft_sqrt(int nb);
int ft_is_prime(int nb);
int ft_find_next_prime(int nb);
```

| Exercise | Function | Description | Return Value |
| --- | --- | --- | --- |
| `ex00` | `ft_iterative_factorial()` | Calculates the factorial of `nb` with a loop. | The factorial, or `0` if `nb` is negative. |
| `ex01` | `ft_recursive_factorial()` | Calculates the factorial of `nb` with **recursion**. | The factorial, or `0` if `nb` is negative. |
| `ex02` | `ft_iterative_power()` | Calculates `nb` raised to `power` with a loop. | The result, or `0` if `power` is negative. |
| `ex03` | `ft_recursive_power()` | Calculates `nb` raised to `power` with **recursion**. | The result, or `0` if `power` is negative. |
| `ex04` | `ft_fibonacci()` | Calculates the element at position `index` of the Fibonacci sequence with **recursion**. | The element, or `-1` if `index` is negative. |
| `ex05` | `ft_sqrt()` | Calculates the square root of `nb`. | The square root if it is an integer, or `0`. |
| `ex06` | `ft_is_prime()` | Checks if `nb` is a prime number. | `1` if it is, or `0`. |
| `ex07` | `ft_find_next_prime()` | Finds the first prime number greater than or equal to `nb`. | The prime number. |

#### `C07`: Memory Allocation

**Prototypes:**
```c
char    *ft_strdup(char *src);
int     *ft_range(int min, int max);
int     ft_ultimate_range(int **range, int min, int max);
char    *ft_strjoin(int size, char **strs, char *sep);
char    *ft_convert_base(char *nbr, char *base_from, char *base_to);
char    **ft_split(char *str, char *charset);
```

| Exercise | Function | Description | Return Value |
| --- | --- | --- | --- |
| `ex00` | `ft_strdup()` | Allocates a copy of `src`. | The copy, or `NULL` if the allocation fails. |
| `ex01` | `ft_range()` | Allocates an array with the integers from `min` to `max - 1`. | The array, or `NULL` if `min` is greater than or equal to `max` or if the allocation fails. |
| `ex02` | `ft_ultimate_range()` | Allocates an array with the integers from `min` to `max - 1` and stores it in `*range`. | The size of the array, `0` if `min` is greater than or equal to `max`, or `-1` if the allocation fails. |
| `ex03` | `ft_strjoin()` | Joins the `size` strings of `strs`, with `sep` between them. | The new string, which is empty if `size` is `0`, or `NULL` if the allocation fails. |
| `ex04` | `ft_convert_base()` | Converts the number in `nbr` from the base `base_from` to the base `base_to`. | The converted number, or `NULL` if a base is invalid or if the allocation fails. |
| `ex05` | `ft_split()` | Splits `str` into words, using each character of `charset` as a separator. | An array of strings that ends with `NULL`, or `NULL` if an allocation fails. |

#### `C08`: Structures

**Prototypes:**
```c
t_stock_str *ft_strs_to_tab(int ac, char **av);
void        ft_show_tab(t_stock_str *par);
```

| Exercise | Function | Description | Return Value |
| --- | --- | --- | --- |
| `ex04` | `ft_strs_to_tab()` | Creates an array of structures with the size, the address and a copy of each of the `ac` strings of `av`. | The array, whose last element has `str` set to `NULL`, or `NULL` if an allocation fails. |
| `ex05` | `ft_show_tab()` | Prints the string, the size and the copy of each element of `par`, one per line. | None. |

Both files include `ft_stock_str.h`, which defines `t_stock_str`. The subject states that the evaluation provides this header, so it is not part of the repository.

#### `C09`: Splitting Strings

**Prototype:**
```c
char    **ft_split(char *str, char *charset);
```

| Exercise | Function | Description | Return Value |
| --- | --- | --- | --- |
| `ex02` | `ft_split()` | Splits `str` into words, using each character of `charset` as a separator. | An array of strings that ends with `NULL`, or `NULL` if an allocation fails. |

### Programs

The exercises in `C06` are complete programs that work with the command-line arguments.

| Exercise | File | Description |
| --- | --- | --- |
| `ex00` | `ft_print_program_name.c` | Prints the name of the program. |
| `ex01` | `ft_print_params.c` | Prints each command-line argument, except the program name, on its own line. |
| `ex02` | `ft_rev_params.c` | Prints the command-line arguments, except the program name, in reverse order, one per line. |
| `ex03` | `ft_sort_params.c` | Prints the command-line arguments, except the program name, in ASCII order, one per line. |

### Headers

The first four exercises in `C08` are headers.

| Exercise | File | Description |
| --- | --- | --- |
| `ex00` | `ft.h` | Declares the prototypes of `ft_putchar()`, `ft_swap()`, `ft_putstr()`, `ft_strlen()` and `ft_strcmp()`. |
| `ex01` | `ft_boolean.h` | Defines the type `t_bool` and the macros used by the `main()` given in the subject, which tells whether the number of arguments is even or odd. |
| `ex02` | `ft_abs.h` | Defines the macro `ABS`, which evaluates to the absolute value of its argument. |
| `ex03` | `ft_point.h` | Defines the structure `t_point`, with two `int` fields, `x` and `y`, so that the `main()` given in the subject compiles. |

### Libraries and Makefiles

The first two exercises in `C09` create the static library `libft.a` from `ft_putchar.c`, `ft_putstr.c`, `ft_strcmp.c`, `ft_strlen.c` and `ft_swap.c`.

| Exercise | File | Description |
| --- | --- | --- |
| `ex00` | `libft_creator.sh` | Script that compiles the source files of its directory and creates the library. |
| `ex01` | `Makefile` | Compiles the source files from the `srcs` directory, with the headers from the `includes` directory, into the library. |

As stated in the subject, only the `ex01` `Makefile` is evaluated, with the evaluation's own source files and headers, so they are not part of the repository.

### Rush00

**Prototype:**
```c
void    rush(int x, int y);
```

`rush()` prints a rectangle `x` characters wide and `y` characters high. The subject describes five versions, which differ in the characters of the corners and sides. Only one is required, chosen from the login of the team leader, and the others are a bonus. Each one is in its own file, from `rush00.c` to `rush04.c`.

With `rush(5, 3)`, the five versions print, in order:

**Output:**
```
o---o
|   |
o---o

/***\
*   *
\***/

ABBBA
B   B
CBBBC

ABBBC
B   B
ABBBC

ABBBC
B   B
CBBBA
```

### BSQ

`bsq` finds the largest square without obstacles in a map and prints the map with the square filled in. It reads one or more files given as arguments, or a map from the standard input when there are no arguments. With more than one file, an empty line separates the results.

The first line of the map contains the number of lines, followed by the characters for the empty cells, the obstacles and the filled square. In `9.ox`, the map has 9 lines, `.` is an empty cell, `o` is an obstacle and `x` fills the square.

The solution uses **dynamic programming**: for each cell, the program calculates the size of the largest square whose bottom-right corner is that cell.

- **Obstacle** — the size is `0`.
- **First row or first column** — the size is `1`.
- **Other cells** — the size is the smallest value among the cells above, to the left and diagonally above to the left, plus `1`.

The largest value gives the size and the position of the square. When several squares have the same size, the program keeps the first one found: the one closest to the top, then to the left. Each cell is calculated only once, so the program does not test every possible square.

### Memory Management

These functions return newly allocated memory. The caller must free the results when they are no longer needed:

- `ft_strdup()`, `ft_range()`, `ft_ultimate_range()`, `ft_strjoin()` and `ft_convert_base()` — one block, freed with a single `free()`.
- `ft_split()` — each string, then the array.
- `ft_strs_to_tab()` — the `copy` of each element, then the array.

`bsq` frees the contents of each file and its map before it reads the next one.

### Special Cases

- **`NULL` arguments** — in `C04`, `ft_strlen()`, `ft_atoi()` and `ft_atoi_base()` return `0`, and `ft_putstr()` and `ft_putnbr_base()` print nothing. In `C07`, `ft_convert_base()` returns `NULL`.
- **Invalid bases** — a base is invalid if it has fewer than two characters, repeated characters, `+`, `-` or non-printable characters. `ft_atoi_base()` and `ft_convert_base()` also reject spaces.
- **Smallest integer** — `ft_putnbr()` and `ft_putnbr_base()` handle `-2147483648`, whose positive value does not fit in an `int`.
- **`ft_print_combn()`** — prints nothing if `n` is not between `1` and `9`.
- **`rush()`** — writes `Error` to standard error if `x` or `y` is not positive.
- **Invalid maps** — for a file that cannot be read or a map that is not valid, `bsq` prints `map error` to standard output and continues with the next file. At the end, it returns `1` if there was any error.

### Limitations

- **Repeated helper functions** — each exercise is independent, so helper functions such as `ft_putchar()` and `ft_strlen()` are defined in several files. Two files that define the same function cannot be linked into the same program. This includes `ft_strs_to_tab.c` and `ft_show_tab.c`, which both define `ft_strlen()`.
- **Overflow** — results that do not fit in an `int` are not handled in `C04`, `C05` and `C07`.
- **`NULL` arguments** — the functions not listed in [Special Cases](#special-cases) do not check for `NULL`.
- **Division by zero** — `ft_div_mod()` and `ft_ultimate_div_mod()` do not check if the divisor is `0`.
- **Failed allocations** — if an allocation fails partway through, `ft_split()` returns `NULL` without freeing the strings already allocated.

## Contributions

The exercises in the `Shell` and `C` modules are individual. The other two projects were done in groups:

- **`Rush00`** — done by irabelo with a team.
- **`BSQ`** — done by irabelo and lucerque, who worked together on the whole project.

## Instructions

### Requirements

The following tools are required to compile the project:

- `cc` — a C compiler (e.g., Clang on macOS or GCC on Linux).
- `make` — automates the build.
- `ar` — creates the static library archive.
- `sh` — runs the shell scripts, which the subject requires to be executable with `/bin/sh`.

### Compilation

The function exercises have no `Makefile`: they are compiled together with your own `main.c`, as shown in [Usage](#usage). The other ones are compiled as follows.

#### Static Library (`C09`)

From the `C09/ex00` directory, run:

```sh
sh libft_creator.sh
```

From the `C09/ex01` directory, with the source files in `srcs` and the headers in `includes`, run:

```sh
make
```

This command compiles the source files with the `-Wall -Wextra -Werror` flags and creates the static library `libft.a`.

The following `Makefile` targets are also available:

| Command | Description |
| --- | --- |
| `make` or `make all` | Compiles the library. |
| `make clean` | Removes the object files (`.o`). |
| `make fclean` | Removes the object files (`.o`) and `libft.a`. |
| `make re` | Removes the generated files and recompiles the library from scratch. |

#### Program (`BSQ`)

From the `BSQ` directory, run:

```sh
make
```

This command compiles the source files with the `-Wall -Wextra -Werror` flags and creates the program `bsq`.

The following `Makefile` targets are also available:

| Command | Description |
| --- | --- |
| `make` or `make all` | Compiles the program. |
| `make clean` | Removes the object files (`.o`). |
| `make fclean` | Removes the object files (`.o`) and `bsq`. |
| `make re` | Removes the generated files and recompiles the program from scratch. |

#### Rectangles (`Rush00`)

From the `Rush00/ex00` directory, compile `main.c` and `ft_putchar.c` with one of the five versions:

```sh
cc -Wall -Wextra -Werror main.c ft_putchar.c rush00.c -o rush00
./rush00
```

### Installation

No installation is required. Each exercise is used directly from its own directory, as shown in [Usage](#usage) below.

### Usage

#### Functions

Declare the prototypes of the functions in your C program. For example, a `main.c` file:

```c
#include <stdlib.h>

void	ft_putstr(char *str);
char	*ft_strcapitalize(char *str);
char	**ft_split(char *str, char *charset);

int	main(void)
{
	char	**words;
	char	**word;

	words = ft_split("hello, piscine;42 lisboa", ",; ");
	if (!words)
		return (1);
	word = words;
	while (*word)
	{
		ft_putstr(ft_strcapitalize(*word));
		ft_putstr("\n");
		free(*word);
		word++;
	}
	free(words);
	return (0);
}
```

Assuming `main.c` is located in the root directory of the repository, compile it with the exercise files:

```sh
cc -Wall -Wextra -Werror main.c C01/ex05/ft_putstr.c C02/ex09/ft_strcapitalize.c C07/ex05/ft_split.c -o example
```

Run the resulting executable:

```sh
./example
```

**Output:**
```
Hello
Piscine
42
Lisboa
```

**Notes:**

- `main.c` — declares the prototypes of the exercise functions.
- `-o example` — sets the name of the resulting executable.

#### Programs

The programs in `C06` are compiled on their own:

```sh
cc -Wall -Wextra -Werror C06/ex03/ft_sort_params.c -o sort_params
./sort_params banana apple cherry
```

**Output:**
```
apple
banana
cherry
```

#### `bsq`

From the `BSQ` directory, after compiling the program, create a map and solve it:

```sh
printf '5.ox\n........\n..o.....\n........\n.....o..\n........\n' > map
./bsq map
```

**Output:**
```
...xxx..
..oxxx..
...xxx..
.....o..
........
```

The map can also be read from the standard input, with `./bsq < map`.

#### Shell Scripts

From the `Shell01` directory, run:

```sh
sh ex03/count_files.sh
```

**Output:**
```
      13
```

The spaces before the number come from `wc` on macOS.

## Resources

### Documentation and References

#### Official Documentation

- **Linux Manual Pages** — used to understand the behavior, return values and edge cases of the functions and features related to the project:
  - `man 3 strlen` — length of a string.
  - `man 3 strcpy` — copy of a string.
  - `man 3 strcmp` — comparison of two strings and its return value.
  - `man 3 strdup` — allocated copy of a string.
  - `man 3 malloc` — allocating and freeing memory.
  - `man 2 open` — opening files and obtaining file descriptors.
  - `man 2 read` — how the `read()` system call works, its return values and the end of file.
  - `man 2 write` — how the `write()` system call works, its return values and error handling.
  - `man 2 close` — closing file descriptors.
- **42 Documentation** — the project subjects were used to check the requirements and allowed functions. The Norm documentation was used as a reference for code style and organization rules.

#### Video Tutorials

- [De aluno para aluno](https://www.youtube.com/@DeAlunoParaAluno) — YouTube channel used to study the fundamentals of C.

### AI Usage

No AI tools were used to write the project's code. AI was used to learn the concepts behind the project and to help write this README.
