Optimized Solution Doc

This folder contains an optimized version of one puzzle solution from the challenge.
The optimization focuses on improving efficiency while maintaining the same output.

---


I Chose Problem 2 – Multi-Pass String Process

---



The original implementation followed these steps:

1. Read the string from `inputs/input2.txt`.
2. Reverse the string.
3. Create a new string by removing every 3rd character.
4. Traverse the new string again:
   - Add +2 to the ASCII value of each character.
   - Count vowel characters.

Characteristics:
- Multiple passes over the string.
- Extra memory used for an intermediate string buffer.
- Time Complexity: O(n) (multiple traversals).
- Space Complexity: O(n) (additional array).

---

Optimized Approach (optimized/optimizedprob2.c)

The optimized implementation improves efficiency by:

1. Reading and reversing the string in-place (same as original).
2. Using " a single traversal after reversing " to:
   - Skip every 3rd character.
   - Apply the +2 ASCII shift.
   - Check for vowels and update the count immediately.

Key changes:
- No intermediate string buffer is created.
- Filtering, shifting and vowel checking are merged into one loop.

Characteristics:
- Fewer passes over the data.
- Reduced memory usage.
- Time Complexity: O(n) (fewer constant operations).
- Space Complexity: O(1) (no extra array apart from input).

---

Result Verification:

- The optimized version produces the same result as the original:
  - Clue 2 = 4
- The logic is functionally identical, only more efficient.

---

Conclusion:

By reducing unnecessary passes and eliminating extra memory allocation,
the optimized solution achieves better performance while keeping the code simple,
readable and correct.

This optimization demonstrates careful analysis of time and space usage
without changing the intended behavior of the original solution.
