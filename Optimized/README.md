# Optimized Solution – Problem 2

## What Was Optimized?
The original version of Problem 2 used four separate passes over the string:
1. Reverse the string  
2. Remove every 3rd character  
3. Shift each character by +2  
4. Count vowels  

Each step required its own loop or temporary string.

## Optimized Approach
The optimized version performs all character-processing steps in **one combined loop**:
- The string is reversed once (O(n))
- Then a single pass skips 3rd characters, applies the +2 shift, and collects results

Vowel counting also becomes part of this same loop.

## Why Is This Better?
- Fewer loops → faster execution  
- Less memory used → no extra intermediate strings  
- Cleaner logic and easier to read  
- Time complexity improved from `O(4n)` to `O(n)`

## Conclusion
By merging multiple passes into one, the solution becomes more efficient while staying simple and beginner-friendly.
