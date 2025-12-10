# SOSC Round 2 challenge — 2nd Years

Problem 1 — Grid Transform
I was given a 5×5 letter grid and a set of directions (R and L).
Each row had to be rotated either left or right based on the instruction.
After doing all the rotations, I had to take the middle row and add up the ASCII values of its characters. Clue1=385

Problem 2
Multi-Pass STRING Process
I reversed the string ,Removed every 3rd character,Shifted each remaining character forward by +2 in ASCII & Counted how many vowels remain
Clue 2 = 4

problem 3
State
The numbers were:
2 7 10 11 13 4 5
The rules were:
Even numbers move one state forward
Prime numbers skip directly to the final state
Odd composite numbers do not move
After applying the rules, I counted how many ended in the final state.
Clue 3 = 4

The format of the final key is:

<hex_of_clue1>-<clue2_repeated_clue3_times>
Using the clues:
Clue 1 = 385 -> in hexadecimal = 181
Clue 2 =4
Clue 3 = 4 -> repeat “4” four times → 4444
Final Key
181-4444
