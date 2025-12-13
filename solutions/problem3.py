# solutions/problem3.py
import math

def is_prime(n):
    if n <= 1:
        return False
    if n <= 3:
        return True
    if n % 2 == 0:
        return False
    r = int(math.isqrt(n))
    for i in range(3, r + 1, 2):
        if n % i == 0:
            return False
    return True

def main():
    # Read numbers
    with open("inputs/states.txt", "r") as f:
        data = f.read().strip().split()
        nums = [int(x) for x in data]

    # States: 0 = S0, 1 = S1, 2 = S2, 3 = DONE
    states = [0] * len(nums)
    DONE = 3

    changed = True
    while changed:
        changed = False
        for i, val in enumerate(nums):
            if states[i] == DONE:
                continue

            if is_prime(val):
                states[i] = DONE
                changed = True

            elif val % 2 == 0:  # even non-prime
                if states[i] < DONE:
                    states[i] += 1
                    changed = True

            else:
                # odd composite → no movement
                pass

    # Count DONE states
    result = sum(1 for s in states if s == DONE)
    print(result)

if __name__ == "__main__":
    main()
