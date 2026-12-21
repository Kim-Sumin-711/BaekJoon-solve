import sys
test_count = int(sys.stdin.readline())
num_list = []
for _ in range(test_count):
    num_list.append(int(sys.stdin.readline()))

num_list = sorted(num_list,reverse=True)
for num in num_list:
    sys.stdout.write(str(num) + "\n")