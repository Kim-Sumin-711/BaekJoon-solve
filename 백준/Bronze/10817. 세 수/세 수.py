import sys
num_list = list(map(int,sys.stdin.readline().rstrip("\n").split()))
num_list.sort()
print(num_list[1])
