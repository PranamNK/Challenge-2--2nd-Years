def is_prime(n):
    if n < 2:
        return False
    for i in range(2, int(n**0.5) + 1):
        if n % i == 0:
            return False
    return True

def is_odd_composite(n):
    return n > 1 and n % 2 == 1 and not is_prime(n)

with open('../inputs/states.txt', 'r') as f:
    numbers = list(map(int, f.read().strip().split()))

terminal_count = 0

for num in numbers:
    state = 0
    
    steps = 0
    while state < 3 and steps < 10:
        if num % 2 == 0:
            state += 1
        elif is_prime(num):
            state = 3
        elif is_odd_composite(num):
            break
        else:
            break
        
        steps += 1
    
    if state == 3:
        terminal_count += 1

clue3 = terminal_count
print(clue3)