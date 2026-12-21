import sys
import heapq

calc_count = int(sys.stdin.readline())
my_max_heapq = []

for _ in range(calc_count):
    x = int(sys.stdin.readline())
    if(x==0):
        if(len(my_max_heapq) == 0):
            sys.stdout.write("0\n")
        else:
            sys.stdout.write(f"{heapq.heappop(my_max_heapq)[1]}\n")
    else:
        heapq.heappush(my_max_heapq,(-x,x))