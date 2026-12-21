import sys
input=sys.stdin.readline
print=sys.stdout.write
test_case = int(input())
num_set = set()
num_dict = {}

for _ in range(test_case):
    number = int(input())
    num_set.add(number)
    if(number in num_dict):
        num_dict[number] += 1
    else:
        num_dict[number] = 1

for num in sorted(list(num_set)):
    for _ in range(num_dict[num]):
        print(str(num)+"\n")