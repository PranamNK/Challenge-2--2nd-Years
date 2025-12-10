from __future__ import annotations

import argparse
from itertools import zip_longest
from pathlib import Path
from typing import List, Tuple


def rotate_right(row: str) -> str:
    if len(row) <= 1:
        return row
    return row[-1] + row[:-1]


def rotate_left(row: str) -> str:
    if len(row) <= 1:
        return row
    return row[1:] + row[0]


def read_inputs(directions_path: Path, grid_path: Path) -> Tuple[List[str], List[str]]:
    if not directions_path.exists():
        raise FileNotFoundError(f"Directions file not found: {directions_path}")
    if not grid_path.exists():
        raise FileNotFoundError(f"Grid file not found: {grid_path}")

    directions = directions_path.read_text(encoding="utf-8").split()
    # Preserve leading/trailing spaces in a row, but strip newline; ignore empty lines.
    grid = [line.rstrip("\n") for line in grid_path.read_text(encoding="utf-8").splitlines() if line.strip() != ""]

    return directions, grid


def transform_grid(grid: List[str], directions: List[str]) -> List[str]:
 
    
    transformed: List[str] = []
    for row, dir_token in zip_longest(grid, directions, fillvalue=None):
        if row is None:
            # No more rows to transform (directions longer than grid); ignore extras.
            break
        if dir_token is None:
            transformed.append(row)
            continue

        d = dir_token.strip().upper()
        if d == "R":
            transformed.append(rotate_right(row))
        elif d == "L":
            transformed.append(rotate_left(row))
        else:
            transformed.append(row)
    return transformed


def compute_clue1(transformed: List[str], choose_middle: str = "upper") -> int:
   
    if not transformed:
        return 0
    n = len(transformed)
    if n % 2 == 1:
        mid_idx = n // 2
    else:
        if choose_middle == "lower":
            mid_idx = n // 2
        else:
            mid_idx = (n - 1) // 2
    middle_row = transformed[mid_idx]
    return sum(ord(c) for c in middle_row)


def main() -> None:
    parser = argparse.ArgumentParser(description="Transform grid rows and compute Clue 1.")
    parser.add_argument(
        "--directions",
        "-d",
        type=Path,
        default=Path(__file__).resolve().parents[1] / "inputs" / "directions.txt",
        help="Path to directions file (default: ../inputs/directions.txt)",
    )
    parser.add_argument(
        "--grid",
        "-g",
        type=Path,
        default=Path(__file__).resolve().parents[1] / "inputs" / "grid.txt",
        help="Path to grid file (default: ../inputs/grid.txt)",
    )
    parser.add_argument(
        "--middle",
        "-m",
        choices=("upper", "lower"),
        default="upper",
        help="Which middle row to choose for even-length grids (default: upper)",
    )
    parser.add_argument(
        "--show",
        action="store_true",
        help="Print the transformed grid to stdout before the clue.",
    )
    args = parser.parse_args()

    directions, grid = read_inputs(args.directions, args.grid)
    transformed = transform_grid(grid, directions)
    clue1 = compute_clue1(transformed, choose_middle=args.middle)

    if args.show:
        print("Transformed grid:")
        for line in transformed:
            print(line)
        print()

    print("Clue 1 =", clue1)


if __name__ == "__main__":
    main()