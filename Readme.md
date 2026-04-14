*This project has been created as part of the 42 curriculum by bilyas.*

# ft_printf

## Summary

`ft_printf` is a custom implementation of the standard C `printf` function. It reproduces formatted output behavior while providing precise control over formatting and output handling.

This project demonstrates a deep understanding of variadic functions, format string parsing, and low-level output operations in C.

---

## Features

- Implementation of core `printf` functionality
- Support for multiple format specifiers
- Variadic argument handling using `stdarg.h`
- Accurate character count return value
- Modular and maintainable code structure

---

## Supported Format Specifiers

- `%c` — Character  
- `%s` — String  
- `%p` — Pointer address  
- `%d` / `%i` — Signed integer  
- `%u` — Unsigned integer  
- `%x` — Hexadecimal (lowercase)  
- `%X` — Hexadecimal (uppercase)  
- `%%` — Percent sign  

---

## Build

Compile the library using:

```bash
make
```

Available rules:

```bash
make clean
make fclean
make re
```

---

## Usage

Include the header file in your program:

```c
#include "ft_printf.h"
```

Compile with the library:

```bash
cc -o my_program main.c libftprintf.a
```

Example:

```c
ft_printf("Hello %s, you are %d years old!\n", "Alice", 25);
```

---

## Implementation

The function processes the format string sequentially. When a `%` is encountered, it dispatches the corresponding conversion to a dedicated handler function.

Numeric conversions are implemented using recursive techniques to ensure correct digit ordering without auxiliary buffers.

---

## Notes

- This implementation does not replicate all flags and behaviors of the original `printf`
- Designed for educational purposes within the 42 curriculum

---

For more information about 42 School, visit [42school.com](https://42.fr/en/homepage/).
