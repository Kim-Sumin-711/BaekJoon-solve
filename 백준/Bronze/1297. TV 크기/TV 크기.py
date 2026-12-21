import sys
import math
daigonal,h_ratio,w_ratio = map(int,sys.stdin.readline().rstrip("\n").split())
x = math.sqrt(daigonal**2 / (h_ratio**2 + w_ratio**2))
height, wide = h_ratio*x , w_ratio*x
print(int(height),int(wide)) 