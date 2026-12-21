import sys
print = sys.stdout.write
input = sys.stdin.readline

M = int(input())
N = int(input())
prime_num_list = []

for i in range(M,N+1):
    isPrimeNum = True
    if(i==1):
        continue
    elif(i==2):
        prime_num_list.append(2)
        continue
    else:
        for j in range(2,i):
            if(i%j == 0):
                isPrimeNum = False
                break
        if(isPrimeNum):
            prime_num_list.append(i)

if(len(prime_num_list) == 0):
    print(str(-1))
else:
    print(f"{sum(prime_num_list)}\n{prime_num_list[0]}")