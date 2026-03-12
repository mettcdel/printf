*This project has been created as part of the 42 curriculum by mcodel.*

ft_printf - @42Network
A custom implementation of the standard C library printf function. This project focuses on mastering variadic functions, precise type conversion, and robust error handling within the constraints of the 42 Norm.

## Instructions

The function is prototyped as int ft_printf(const char *, ...); and supports the following format specifiers:

Specifier                    Description
%c                           Prints a single character.
%s                           Prints a string (as defined by the common C convention).
%p                           Prints a void * pointer argument in hexadecimal format.
%d / %i                      Prints a decimal (base 10) number.
%u                           Prints an unsigned decimal (base 10) number.
%x                           Prints a number in hexadecimal (base 16) lowercase format.
%X                           Prints a number in hexadecimal (base 16) uppercase format.
%%                           Prints a percent sign.

### Compilation
You can compile the library using the provided Makefile:

make        # Generates libftprintf.a
make clean  # Removes object files
make fclean # Removes object files and the library
make re     # Recompiles the project

## Description

This implementation of ft_printf is designed with a focus on recursive stability and strict error checking:

   -Error Propagation: Unlike basic implementations, every function call (write, ft_putchar, ft_putnbr) is monitored. If a system-level write error occurs, the error is bubbled up through the recursion stack, ensuring the function returns -1 immediately.

   -Edge Case Management: Handles complex cases such as LONG_MIN for pointers, INT_MIN for integers, and NULL pointers (displaying (nil) as per Linux standards).

   -Memory Efficiency: The project avoids unnecessary heap allocations, utilizing stack-based recursion and character-by-character processing to maintain a small memory footprint.

## Resources

Key concepts explored during development:

  -stdarg.h: Utilizing va_list, va_start, va_arg, and va_end to handle an unknown number of arguments.

  -Recursion & Backtracking: Used for numeric base conversions and handling the order of digits.

  -Pointer Arithmetic: Understanding how memory addresses are represented and converted into human-readable hexadecimal strings.

### AI Usage
Artificial Intelligence was used as a technical consultant to:

  -Optimization: Assist in refactoring code to meet strict 25-line Norminette constraints.

  -Debugging: Double-check edge case logic, such as INT_MIN and NULL pointer behaviors.

  -Refining: Review error-handling pathways to ensure consistency across recursive calls.
