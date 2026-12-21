import sys
num_list = list(map(int,sys.stdin.readline().rstrip("\n").split()))
num_list.sort()
print(f"{num_list[0]} {num_list[1]} {num_list[2]}")