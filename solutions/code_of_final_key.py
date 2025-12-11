clue1 = 385
clue2 = 4
clue3 = 7

hex_clue1 = hex(clue1)[2:]
clue2_repeated = str(clue2) * clue3
final_key = f"{hex_clue1}-{clue2_repeated}"

with open('final_key.txt', 'w') as f:
    f.write(final_key)

print(final_key)