# C Piscine Exam Practice

**UPDATED:** December 1, 2026

A personal collection of C Piscine exam exercises, grouped by level. Each
exercise has its own folder with a `.txt` prompt and its C source file(s).

## Exam levels

The level folders represent the difficulty progression across the Piscine
exams:

| Exam | Levels covered |
| --- | --- |
| Exam 00 | Levels 00–02 |
| Exam 01 | Levels 00–03 |
| Exam 02 | Levels 00–04 |
| Final exam | Levels 00–05 |

## Using the solutions

Read the exercise's `.txt` prompt first. It specifies the expected function or
program, its signature, and any allowed functions.

For an exercise that is a complete program, compile it from its folder and run
it. For example:

```sh
cd "Level 00/aff_z"
cc -Wall -Wextra -Werror aff_z.c -o aff_z
./aff_z "pizza"
```

For an exercise that only defines a function, compile it together with a test
file that provides `main`:

```sh
cc -Wall -Wextra -Werror ft_strcpy.c main.c -o test
./test
```

Use these solutions to practice and understand the exercises, not just to
memorize answers.
