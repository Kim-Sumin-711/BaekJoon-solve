import sys
[a_binary, b_binary] = sys.stdin.readline().split()
a_binary = int("0b"+a_binary,2)
b_binary = int("0b"+b_binary,2)
print(bin(a_binary+b_binary)[2:])