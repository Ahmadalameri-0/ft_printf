# 🖨️ ft_printf - @42Irbid

*Because `write` isn't enough! Developed by Ahmad Bani Amer*

## 📝 Description 
A custom implementation of the standard C `printf` function. This project focuses on learning **Variadic Functions** and character-by-character string parsing.

## 🛠️ Supported Conversions
The function handles the following format specifiers as required by the 42 curriculum:

Specifier      Description

`%c`,  Prints a single character.

`%s`,  Prints a string (as defined by the common C convention).

`%p`,  Prints a void pointer argument in hexadecimal format.

`%d`,  Prints a decimal (base 10) number.

`%i`,  Prints an integer in base 10.

`%u`,  Prints an unsigned decimal (base 10) number.

`%x`,  Prints a number in hexadecimal (base 16) lowercase format.

`%X`,  Prints a number in hexadecimal (base 16) uppercase format.

`%%`,  Prints a percent sign.

## Core Concept
This project uses the `stdarg.h` library to manage unknown numbers of arguments:

`va_list`: To declare a list of arguments.

`va_start`: To initialize the list.

`va_arg`: To retrieve the next argument.

`va_end`: To clean up the list.

## Instructions

To compile the project, run:

- `make` 
To remove object files:

- `make clean`
To remove object files and the static library:

- `make fclean`
To recompile the project:

- `make re`
