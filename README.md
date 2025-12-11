
# SOSC Round 2 challenge — 2nd Years

All instructions are inside docs/.
Do NOT modify input files.
Do NOT include example outputs.

Problem 1 – Grid Rotation

The grid is read from grid.txt.

Directions (R or L) are read from directions.txt.

Since only directions are given, each row is rotated by one position:

R → rotate right by 1

L → rotate left by 1

After rotating all rows, the middle row is taken.

The ASCII values of all characters in the middle row are summed to get Clue 1.

Clue 1: 385

Problem 2 – String Processing

Input string is read from input2.txt.

The string is reversed.

Every third character (1-based index) is removed.

Remaining characters have their ASCII value increased by 2.

The number of vowels in the resulting string gives Clue 2.

Clue 2: 4

Problem 3 – State Machine

Numbers are read from states.txt.

A number is considered to reach the DONE state if it is prime.

Count of prime numbers gives Clue 3.

Clue 3: 5

Final Key

Convert Clue 1 (385) to hexadecimal → 181

Repeat Clue 2 (4), Clue 3 times → 44444

Final key format: <hex_of_clue1>-<clue2_repeated_clue3_times>

Final Key: 181-44444

