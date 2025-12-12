This challenge has three separate problems. Each problem gives one “clue,” and all three clues are finally combined to form a key. The task was to read the input files, apply the required transformations, and compute the final output exactly as described.

Problem 1 – Grid Transform

The grid is read line-by-line.
Each row may have a rotation instruction (left/right with a number).
After applying all rotations, the middle row of the grid is selected.
The characters in that row are converted to ASCII values and summed.
This sum becomes Clue 1.

Problem 2 – Multi-Pass String Process

Reverse the entire string.
Remove every 3rd character (positions 3, 6, 9…).
Add +2 to the ASCII value of each remaining character.
Count how many characters are vowels after the shift.
This count becomes Clue 2.

Problem 3 – State Sequence Simulation
Each number in the file is checked:
Prime numbers → directly reach the final state
Even numbers → eventually reach the final state
Odd composite numbers → stay behind

We count how many numbers end in the final state.
That count becomes Clue 3.

Final Key

The final key is built by:
Converting Clue 1 to hexadecimal
Repeating Clue 2 (as a string) exactly Clue 3 times
Joining them with a dash