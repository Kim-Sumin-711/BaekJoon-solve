import sys
binary_num = sys.stdin.readline().rstrip("\n")
binary_num = "0b"+binary_num
oct_num = oct(int(binary_num,2))
print(oct_num[2:])