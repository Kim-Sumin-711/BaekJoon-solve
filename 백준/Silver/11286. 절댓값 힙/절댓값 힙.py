import sys
import heapq

calc_count = int(sys.stdin.readline())
my_abs_heap = []

for _ in range(calc_count):
    x = int(sys.stdin.readline())
    if x==0:
        if(len(my_abs_heap) == 0):
            sys.stdout.write("0\n")
        else:
            sys.stdout.write(f"{heapq.heappop(my_abs_heap)[1]}\n")
    else:
        heapq.heappush(my_abs_heap,(abs(x),x))