# solutions/problem2.py

def remove_every_k(s, k=3):
    result = []
    for index, ch in enumerate(s, start=1):
        if index % k != 0:   # keep all except every 3rd
            result.append(ch)
    return "".join(result)

def main():
    # Read input string
    with open("inputs/input2.txt", "r") as f:
        s = f.read().strip()

    # Step 1: Reverse
    s = s[::-1]

    # Step 2: Remove every 3rd
    s = remove_every_k(s, 3)

    # Step 3: ASCII shift +2
    shifted = "".join(chr(ord(c) + 2) for c in s)

    # Step 4: Count vowels
    vowels = set("aeiouAEIOU")
    count_vowels = sum(1 for c in shifted if c in vowels)

    print(count_vowels)

if __name__ == "__main__":
    main()
