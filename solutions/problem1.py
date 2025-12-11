# solutions/problem1.py

def rotate_left(s, k=1):
    k = k % len(s)
    return s[k:] + s[:k]

def rotate_right(s, k=1):
    k = k % len(s)
    return s[-k:] + s[:-k]

def main():
    # Read grid
    with open("inputs/grid.txt", "r") as f:
        grid = [line.strip() for line in f if line.strip()]

    # Read directions (split into tokens)
    with open("inputs/directions.txt", "r") as f:
        content = f.read().strip()
    dirs = content.split()   # ["R", "L", "R", "L", "R"]

    rotated = []
    for row, d in zip(grid, dirs):
        if d == "L":
            rotated.append(rotate_left(row, 1))
        elif d == "R":
            rotated.append(rotate_right(row, 1))
        else:
            rotated.append(row)

    # Central row
    mid = len(rotated) // 2
    row = rotated[mid]

    # ASCII sum
    ascii_sum = sum(ord(c) for c in row)

    print(ascii_sum)

if __name__ == "__main__":
    main()
