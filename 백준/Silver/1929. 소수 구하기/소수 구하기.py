import sys

print = sys.stdout.write
input = sys.stdin.readline

def is_prime(target):
    for i in range(2,int(target**0.5)+1):
        if(target%i == 0):
            return 0
    return 1

M,N = map(int,input().split())
boollist = [True]*(N+1)
boollist[0] = boollist[1] = False

for num in range(M,N+1):
    if(not boollist[num]):
        continue
    if(num%2 == 0 and num != 2):
        boollist[num] = False
    for target in range(num*2,N+1,num):
        boollist[target] = False
    if(boollist[num]):
        if(is_prime(num)):
            print(f"{num}\n")
        else:
            boollist[num] = False