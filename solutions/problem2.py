with open('../inputs/input2.txt', 'r') as f:
    text = f.read().strip()

text = text[::-1]
text = ''.join(char for i, char in enumerate(text) if (i + 1) % 3 != 0)
text = ''.join(chr(ord(char) + 2) for char in text)
vowels = 'aeiouAEIOU'
clue2 = sum(1 for char in text if char in vowels)
print(clue2)