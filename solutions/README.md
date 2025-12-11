Solution:

PROBLEM-1


ABCDE
FGHIJ
KLMNO
PQRST
UVWXY

Directions were: R L R L R

Basically rotate right means move last letter to front, rotate left means move first letter to end.

After doing all rotations:
- Row 0: ABCDE → EABCD --R
- Row 1: FGHIJ → GHIJF --L
- Row 2: KLMNO → OKLMN  --R
- Row 3: PQRST → QRSTP --L
- Row 4: UVWXY → YUVWX --R

Middle row  2, so "OKLMN". ASCII values after adding = 385.


PROBLEM-2


soscchallenge

* Reverse-  egnellahccsos
*Remove 3rd character in positions 3,6,9,12:       egelahcss
* Add 2, ASCII value for each charater: "gigncjeuu"
* vowels in string: i, e, u, u = 4 


PROBLEM-3



 2, 7, 10, 11, 13, 4, 5

Rules were:
- Even-valued elements advance deterministically forward by one state per rule.
- Prime-valued elements do not follow the even rule; 
  instead they are subject to a distinct rule involving a direct transition.
- Odd composite elements follow a fallback rule and do not advance.

Count how many elements terminate in the final terminal state. 


- 2 : 0→1→2→3 ✓
- 7 : 0→3 ✓
- 10: 0→1→2→3 ✓
- 11: 0→3 ✓
- 13: 0→3 ✓
- 4: 0→1→2→3 ✓
- 5: 0→3 ✓

7 also terminated

FINAL ANSWER:

Needed to make: hex(clue1) + "-" + clue2 repeated clue3 times

- 385 in hex = 181
- "4" repeated 7 times = "4444444"
- Final: 181-4444444