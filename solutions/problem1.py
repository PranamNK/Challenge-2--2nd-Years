def rotate_right(row):
    return row[-1] + row[:-1]

def rotate_left(row):
    return row[1:] + row[0]

with open('../inputs/grid.txt', 'r') as f:
    grid = [line.strip() for line in f.readlines() if line.strip()]

with open('../inputs/directions.txt', 'r') as f:
    directions = f.read().strip().split()

for i, direction in enumerate(directions):
    if i < len(grid):
        if direction == 'R':
            grid[i] = rotate_right(grid[i])
        elif direction == 'L':
            grid[i] = rotate_left(grid[i])

middle_row = grid[2]
clue1 = sum(ord(char) for char in middle_row)
print(clue1)