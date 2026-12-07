# Programming in C

**Institute:** Symbiosis Institute of Technology, Nagpur
**Course Code:** TEE7300 / 0705210101
**Academic Year:** 2026-27 | **Semester:** I
**Batch:** 2026-30 | **Credits:** 4
**Course Coordinator:** Dr. Monali Gulhane
**Section:** 2026-30-CSE-C

## About the repository

C source codes, practical programs, course materials and sample outputs for the Programming in C laboratory (22 experiments across 8 labs, plus 2 extra programs).

## Repository structure

| Folder | Content |
|---|---|
| `10_Practical_Programs/` | Lab programs, grouped lab-wise (Lab 1 to Lab 8), plus `Extra_Programs/` |
| `11_Course_Materials/` | Lab record (PDF) |
| `13_Sample_Outputs/` | Sample input and output for every program |

## Topics

Fundamentals, operators, branching, loops, arrays, matrices, strings, functions, recursion, structures, unions and pointers.

## Lab programs

### Lab 01 Operators

| S.No | Experiment | Source file |
|---|---|---|
| 1 | Arithmetic Operations | [`01_arithmeticOperations.c`](10_Practical_Programs/Lab_01_Operators/01_arithmeticOperations.c) |
| 2 | Logical Operators | [`02_logicalOperators.c`](10_Practical_Programs/Lab_01_Operators/02_logicalOperators.c) |
| 3 | Relational Operators | [`03_relationalOperators.c`](10_Practical_Programs/Lab_01_Operators/03_relationalOperators.c) |
| 4 | Greatest of Three Numbers using a Ternary Operator | [`04_greatest.c`](10_Practical_Programs/Lab_01_Operators/04_greatest.c) |

### Lab 02 Branching and Digits

| S.No | Experiment | Source file |
|---|---|---|
| 5 | Weekday Number Using Switch-Case | [`05_Weekday.c`](10_Practical_Programs/Lab_02_Branching_and_Digits/05_Weekday.c) |
| 6 | Check Whether a Given Input Integer is in Between Two Values x and y | [`06_between.c`](10_Practical_Programs/Lab_02_Branching_and_Digits/06_between.c) |
| 7 | Roots and Nature of Quadratic Equation | [`07_quad.c`](10_Practical_Programs/Lab_02_Branching_and_Digits/07_quad.c) |
| 8 | Number of Days in the Month using switch | [`08_Divisibility.c`](10_Practical_Programs/Lab_02_Branching_and_Digits/08_Divisibility.c) |
| 9 | Sum of Digits of a Five Digit Number | [`09_sum.c`](10_Practical_Programs/Lab_02_Branching_and_Digits/09_sum.c) |

### Lab 03 Arrays and Matrices

| S.No | Experiment | Source file |
|---|---|---|
| 10 | Mean, Variance, and Deviation of an Array | [`10_MeanDevVar.c`](10_Practical_Programs/Lab_03_Arrays_and_Matrices/10_MeanDevVar.c) |
| 11 | Array Sum of Positives and Negatives | [`11_Array_Sum_of_PositivesNegatives.c`](10_Practical_Programs/Lab_03_Arrays_and_Matrices/11_Array_Sum_of_PositivesNegatives.c) |
| 12 | Transpose of a Matrix | [`12_transpose.c`](10_Practical_Programs/Lab_03_Arrays_and_Matrices/12_transpose.c) |
| 13 | Lower Triangular Matrix | [`13_lowertriangularMatrix.c`](10_Practical_Programs/Lab_03_Arrays_and_Matrices/13_lowertriangularMatrix.c) |

### Lab 04 Strings

| S.No | Experiment | Source file |
|---|---|---|
| 14 | Usage of strcat() function | [`14_Concat.c`](10_Practical_Programs/Lab_04_Strings/14_Concat.c) |
| 15 | Usage of strcpy() function | [`15_Copy.c`](10_Practical_Programs/Lab_04_Strings/15_Copy.c) |
| 16 | Usage of strcmp() Function | [`16_Compare.c`](10_Practical_Programs/Lab_04_Strings/16_Compare.c) |

### Lab 05 Functions and Recursion

| S.No | Experiment | Source file |
|---|---|---|
| 17 | Prime and Armstrong Using Built-In Function | [`17_PrimeArmstrong.c`](10_Practical_Programs/Lab_05_Functions_and_Recursion/17_PrimeArmstrong.c) |
| 18 | Fibonacci Series using Recursion | [`18_fibonacciRec.c`](10_Practical_Programs/Lab_05_Functions_and_Recursion/18_fibonacciRec.c) |

### Lab 06 Structures

| S.No | Experiment | Source file |
|---|---|---|
| 19 | Distance Addition Calculation | [`19_Distance.c`](10_Practical_Programs/Lab_06_Structures/19_Distance.c) |
| 20 | CGPA Using Structure | [`20_structureCGPA.c`](10_Practical_Programs/Lab_06_Structures/20_structureCGPA.c) |

### Lab 07 Unions

| S.No | Experiment | Source file |
|---|---|---|
| 21 | Usage of Unions | [`21_demounions.c`](10_Practical_Programs/Lab_07_Unions/21_demounions.c) |

### Lab 08 Pointers

| S.No | Experiment | Source file |
|---|---|---|
| 22 | Area and Circumference of a Circle using Pointers | [`22_areaPerimeter.c`](10_Practical_Programs/Lab_08_Pointers/22_areaPerimeter.c) |

### Extra Programs

Additional programs from the lab record that are not part of the 22-experiment list.

| Program | Source file |
|---|---|
| Print Union Variables | [`Extra_01_unionVariable.c`](10_Practical_Programs/Extra_Programs/Extra_01_unionVariable.c) |
| Sort Strings by Length using Array of Pointers | [`Extra_02_sortByLengths.c`](10_Practical_Programs/Extra_Programs/Extra_02_sortByLengths.c) |

## Instructions

Download the required source files and execute them using a suitable C compiler, for example:

```
gcc 10_Practical_Programs/Lab_01_Operators/01_arithmeticOperations.c -o prog -lm
./prog
```

Programs that use `math.h` (Experiments 7, 10 and 17) need the `-lm` flag on Linux. Materials are intended for educational use.
