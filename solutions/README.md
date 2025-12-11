 Solutions README — Challenge 2

This document describes, in a simple and clear way, how each part of the SOSC Round 2 Coding Challenge was approached and solved.  
All reasoning is provided without revealing any actual outputs, according to the challenge rules.



 Problem 1 — Grid Transform

For this problem, the grid given in the input file is processed row by row.  
Each row has a corresponding rotation instruction (left or right), which is applied as a circular shift.  
Once all rows are correctly rotated, the central row is selected based on its middle index.  
The characters in this row are then converted to their ASCII values, and these values are summed.  
This final sum is used as Clue 1.


Problem 2 — Multi-Pass String Processing

The string transformation occurs in four stages:

1. Reverse the entire input string.
2. Remove every 3rd character from the reversed string.
3. Shift the ASCII value of each remaining character by +2.
4. Count the total number of vowels in the resulting transformed string.

The number of vowels found after these steps becomes Clue 2.


Problem 3 — State Machine Simulation

Each number from the input begins in the first state of a four-state system.  
The transitions follow three rules:

-Prime numbers jump directly to the terminal state.
-Even non-prime numbers move forward one state per iteration.
-Odd composite numbers remain in their current state.

The simulation continues until all values reach a stable state.  
The total count of values that end in the final (terminal) state becomes Clue 3.



 Final Key

The challenge requires combining all three clues into a single final key.  
The format for this key is:

