This repository contains my solutions for all three problems in the Round-2 Coding Puzzle Challenge.  
All solutions are implemented in C, following the required folder and file naming rules.

PROBLEM 1 — 

Steps followed:
1.Read the 5×5 grid.
2.Read the rotation directions (R / L).
3.Rotate each row according to its direction.
4.Take the middle row (index floor(n/2)).
5.Compute the sum of ASCII values of all characters.
Result:
Clue 1 = 385
Hexadecimal → 181


PROBLEM 2 — 
Input: soscchallenge
Steps followed:
1.Reverse the string (egnellahccsos)
2.Remove every 3rd character (egelahcss)
Shift each remaining character by +2 ASCII (gigncjeuu)
Count vowels (a, e, i, o, u)
Result:
Clue 2 = 4


PROBLEM 3 — 
Given numbers:
2 7 10 11 13 4 5
Rules applied:
1.Even non-prime → advance one state
2.Prime numbers → jump directly to final state
3.Odd composite → stay in place
4.Count how many reach the final state.
Result:
Clue 3 = 5


Final Key-
Substitute values:
hex_of_clue1 = 181
clue2 = 4
clue3 = 5
Repeat 4 five times → 44444
FINAL KEY=181-44444