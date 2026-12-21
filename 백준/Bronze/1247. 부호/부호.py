import sys
for test in range(3):
    sum = 0
    number_count = int(sys.stdin.readline())

    for _ in range(number_count):
        sum += int(sys.stdin.readline())
    if not sum:
        print(0)
    elif(sum > 0):
        print("+")
    else:
        print("-")