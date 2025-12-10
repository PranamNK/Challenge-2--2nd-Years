Solution Documentation :


Language Used : C.  


---

Problem 1: Grid Transform.

Locations :
- `inputs/grid.txt` - character grid  is present.
- `inputs/directions.txt` - Rotation directions (R = Right, L = Left).

Original Grid:
ABCDE
FGHIJ
KLMNO
PQRST
UVWXY

Directions for the rows are : R L R L R.

After Rotations:
EABCD  (R: ABCDE -> EABCD), 
GHIJF  (L: FGHIJ -> GHIJF), 
OKLMN  (R: KLMNO -> OKLMN) <- Middle Row,
QRSTP  (L: PQRST -> QRSTP),
YUVWX  (R: UVWXY -> YUVWX).

Middle Row: OKLMN.
ASCII Sum: O(79) + K(75) + L(76) + M(77) + N(78) = 385.
Hex: 181.


Clue 1: 385 (In ASCII)->in HEX(181).

---

Problem 2: Multi-Pass String Process.
Location - `inputs/input2.txt` -> Contains a text : `soscchallenge`.

Solution Approach:

1. First We'll Reverse the String.
   
   soscchallenge → egnellahcscos.
   

2. Remove Every 3rd Character(index will be started from 1).
   
   e g n e l l a h c s  c  o  s
  
   
   Remove positions 3, 6, 9, 12: n, l, c, o, then the remaining will be stored as shown 
     Result: egellahscs.
   

3. Shift ASCII Values by +2
   
   e->g, g->i, e->g, l->n, l->n, a->c, h->j, s->u, c->e, s->u and the result we'll get is  : gignnecjeu
   
   

4. Count Vowels(a, e, i, o, u)
   
   gignnecjeu
   Vowels: i, e, e, u = so total of 4 vowels.
   

so, Clue 2 = 4.



Problem 3: State Sequence Simulation

Location- `inputs/states.txt` - Contains: `2 7 10 11 13 4 5`

Solution Approach:

State Transition Rules
1. Prime Numbers:Direct transition to DONE state
2. Even (non-prime) Numbers: Advance through states sequentially to reach DONE
3. Odd Composite Numbers:Do not advance (never reach DONE)


The 4-state transition system will be working as:

START → STATE1 → STATE2 → DONE.(a total of 4 states )


Number Classification and Transitions :

2->Prime-> Direct: START->DONE ,
7->  Prime-> Direct: START->DONE ,
10-> Even-> (not prime) Advance one: START->STATE1 ,
11-> Prime->  Direct: START->  DONE ,
13->Prime->  Direct: START->  DONE ,
4->Even (not prime)->  Advance one: START->STATE1 ,
5-> Prime-> Direct: START->DONE .


Note :Even (non-prime) numbers only advance ONE state (not all the way to DONE). Only prime numbers have direct transition to the DONE state.

Only 5 numbers reach the DONE state: 2, 7, 11, 13, 5

Clue 3: 5


Calculation
- Clue 1: 385 -> Hex: 181
- Clue 2:4
- Clue 3: 5

Repeat Clue 2 (which is 4) exactly 5 times:




Final Key :`181-44444`



How i have Compiled and Ran the programs, is given below :


for Problem 1 :
gcc -o problem1 problem1.c
./problem1

and then : ./problem1

for Problem 2 :
gcc -o problem2 problem2.c
./problem2

for Problem 3 :
gcc -o problem3 problem3.c
./problem3






