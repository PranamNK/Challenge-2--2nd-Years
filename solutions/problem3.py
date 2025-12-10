from __future__ import annotations

import argparse
from pathlib import Path
from typing import List


def rotate_right(row: str) -> str:
    if len(row) <= 1:
        return row
    return row[-1] + row[:-1]


def rotate_left(row: str) -> str:
    if len(row) <= 1:
        return row
    return row[1:] + row[0]


def read_directions(path: Path) -> List[str]:
    if not path.exists():
        raise FileNotFoundError(f"Directions file not found: {path}")
    # split() handles whitespace separated tokens like "R L R"
    return path.read_text(encoding="utf-8").split()


def read_grid(path: Path) -> List[str]:
    if not path.exists():
        raise FileNotFoundError(f"Grid file not found: {path}")
    lines = []
    for raw in path.read_text(encoding="utf-8").splitlines():
        # keep leading/trailing spaces in the row, but ignore blank lines
        if raw.strip() == "":
            continue
        lines.append(raw)
    return lines


def transform_grid(grid: List[str], directions: List[str]) -> List[str]:
    if not grid:
        return []
    if not directions:
        # no directions: return grid unchanged
        return grid.copy()

    transformed: List[str] = []
    dlen = len(directions)
    for i, row in enumerate(grid):
        dir_token = directions[i % dlen].strip().upper()
        if dir_token == "R":
            transformed.append(rotate_right(row))
        elif dir_token == "L":
            transformed.append(rotate_left(row))
        else:
            transformed.append(row)
    return transformed


def compute_clue1(transformed: List[str]) -> int:
    if not transformed:
        return 0
    n = len(transformed)
    mid_index = n // 2  # floor(n/2) as in original code
    middle_row = transformed[mid_index]
    return sum(ord(c) for c in middle_row)


def main() -> None:
    parser = argparse.ArgumentParser(description="Transform grid rows and compute Clue 1.")
    parser.add_argument(
        "-d",
        "--directions",
        type=Path,
        default=Path(__file__).resolve().parents[1] / "inputs" / "directions.txt",
        help="Path to directions file (default: ../inputs/directions.txt)",
    )
    parser.add_argument(
        "-g",
        "--grid",
        type=Path,
        default=Path(__file__).resolve().parents[1] / "inputs" / "grid.txt",
        help="Path to grid file (default: ../inputs/grid.txt)",
    )
    parser.add_argument(
        "--show",
        action="store_true",
        help="Print the transformed grid before printing the clue.",
    )
    args = parser.parse_args()

    try:
        directions = read_directions(args.directions)
        grid = read_grid(args.grid)
    except FileNotFoundError as e:
        raise SystemExit(e)

    transformed = transform_grid(grid, directions)
    clue1 = compute_clue1(transformed)

    if args.show:
        print("Transformed grid:")
        for row in transformed:
            print(row)
        print()

    print("Clue 1 =", clue1)


if __name__ == "__main__":
    main()