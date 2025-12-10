from pathlib import Path

def read_input_line(path: Path) -> str:
    """Return the first non-empty line from the file (or empty string)."""
    with path.open("r", encoding="utf-8") as f:
        for raw in f:
            line = raw.rstrip("\n")
            if line.strip() != "":
                return line
    return ""

def reverse_string(s: str) -> str:
    """Return the reversed string."""
    return s[::-1]

def remove_every_third(s: str) -> str:
    """Remove every 3rd character (1-based): positions 3, 6, 9, ..."""
    result_chars = []
    for i, ch in enumerate(s, start=1):  # start=1 gives 1-based positions
        if i % 3 == 0:
            # skip this character
            continue
        result_chars.append(ch)
    return "".join(result_chars)

def shift_characters(s: str, shift: int = 2) -> str:
    """Shift each character's Unicode code point by `shift` and return the new string."""
    result_chars = []
    for ch in s:
        result_chars.append(chr(ord(ch) + shift))
    return "".join(result_chars)

def count_vowels(s: str) -> int:
    """Count vowels (a, e, i, o, u), both lowercase and uppercase."""
    vowels = "aeiouAEIOU"
    count = 0
    for ch in s:
        if ch in vowels:
            count += 1
    return count

def main() -> None:
    # input file relative to repository layout used in this project
    default_path = Path(__file__).resolve().parents[1] / "inputs" / "input2.txt"

    line = read_input_line(default_path)
    if line == "":
        print("No input found in", default_path)
        return

    print("Original line:", line)

    # Step 1 - reverse
    step1 = reverse_string(line)
    print("After reverse:", step1)

    # Step 2 - remove every 3rd character
    step2 = remove_every_third(step1)
    print("After removing every 3rd char:", step2)

    # Step 3 - shift each character by +2
    step3 = shift_characters(step2, shift=2)
    print("After shifting characters by +2:", step3)

    # Step 4 - count vowels in the final string
    vowel_count = count_vowels(step3)
    print("Final string:", step3)
    print("Clue 2 (vowel count):", vowel_count)

if __name__ == "__main__":
    main()