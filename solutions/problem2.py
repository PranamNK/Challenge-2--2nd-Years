from __future__ import annotations

import argparse
from pathlib import Path
from typing import Tuple


def read_first_nonempty_line(path: Path) -> str:
    """Return the first non-empty line from `path`. Raises FileNotFoundError if missing."""
    if not path.exists():
        raise FileNotFoundError(f"Input file not found: {path}")
    with path.open("r", encoding="utf-8") as f:
        for raw in f:
            line = raw.rstrip("\n")
            if line.strip() != "":
                return line
    return ""


def reverse_string(s: str) -> str:
    """Return the reverse of the input string."""
    return s[::-1]


def remove_every_nth(s: str, n: int = 3) -> str:
    """Remove every n-th character (1-based indexing). Example: n=3 removes positions 3,6,9,..."""
    if n <= 0:
        raise ValueError("n must be a positive integer")
    return "".join(ch for i, ch in enumerate(s, start=1) if i % n != 0)


def shift_chars(s: str, shift: int = 2, wrap_printable_ascii: bool = False) -> str:
    """
    Shift each character by `shift`.
    - If `wrap_printable_ascii` is False: uses `chr(ord(ch) + shift)` (keeps original behaviour).
    - If True: shift is applied within printable ASCII (32..126) with wrap-around.
    """
    if not wrap_printable_ascii:
        return "".join(chr(ord(ch) + shift) for ch in s)

    out_chars = []
    lo, hi = 32, 126
    span = hi - lo + 1
    for ch in s:
        code = ord(ch)
        if lo <= code <= hi:
            wrapped = lo + ((code - lo + shift) % span)
            out_chars.append(chr(wrapped))
        else:
            out_chars.append(ch)
    return "".join(out_chars)


def count_vowels(s: str) -> int:
    """Count English vowels (case-insensitive)."""
    vowels = set("aeiouAEIOU")
    return sum(1 for ch in s if ch in vowels)


def process_line(line: str, n: int = 3, shift: int = 2, wrap: bool = False) -> Tuple[str, int]:
    """Apply the four-step transformation and return (result_string, vowel_count)."""
    step1 = reverse_string(line)
    step2 = remove_every_nth(step1, n=n)
    step3 = shift_chars(step2, shift=shift, wrap_printable_ascii=wrap)
    vowel_count = count_vowels(step3)
    return step3, vowel_count


def main() -> None:
    parser = argparse.ArgumentParser(description="Process input2 and compute Clue 2 (vowel count).")
    parser.add_argument(
        "-i",
        "--input",
        type=Path,
        default=Path(__file__).resolve().parents[1] / "inputs" / "input2.txt",
        help="Path to input file (default: ../inputs/input2.txt)",
    )
    parser.add_argument(
        "-n",
        "--every-nth",
        type=int,
        default=3,
        help="Remove every N-th character after reversal (default: 3).",
    )
    parser.add_argument(
        "-s",
        "--shift",
        type=int,
        default=2,
        help="Shift value to add to character code points (default: 2).",
    )
    parser.add_argument(
        "-w",
        "--wrap",
        action="store_true",
        help="Wrap shifts inside printable ASCII range (32..126). If not set, uses chr(ord+shift).",
    )
    parser.add_argument(
        "--show-steps",
        action="store_true",
        help="Print intermediate steps (reverse, filtered, shifted) for debugging.",
    )
    args = parser.parse_args()

    try:
        line = read_first_nonempty_line(args.input)
    except FileNotFoundError as e:
        raise SystemExit(e)

    result, vowel_count = process_line(line, n=args.every_nth, shift=args.shift, wrap=args.wrap)

    if args.show_steps:
        print("Original line:", line)
        print("After removing every", args.every_nth, "th char:", remove_every_nth(reverse_string(line), args.every_nth))
        print("After shifting (wrap={}):".format(args.wrap), result)
        print()

    print("Result string:", result)
    print("Clue 2 (vowel count):", vowel_count)
    print("Reversed:", reverse_string(line))


if __name__ == "__main__":
    main()