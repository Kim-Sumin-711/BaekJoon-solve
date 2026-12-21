import sys
import heapq

calc_count = int(sys.stdin.readline())
my_min_heapq = []

for _ in range(calc_count):
    x = int(sys.stdin.readline())
    if(x==0):
        if(len(my_min_heapq) == 0):
            sys.stdout.write("0\n")
        else:
            sys.stdout.write(f"{heapq.heappop(my_min_heapq)}\n")
    else:
        heapq.heappush(my_min_heapq,x)