import sys
input = sys.stdin.readline

test_case = int(input())
Num_list = list(map(int,input().split()))
prime_list = []

for number in Num_list:
    is_prime = True
    if(number == 1):
        continue
    elif(number == 2):
        prime_list.append(2)
        continue

    for i in range(2,number):
        if(number%i == 0):
            is_prime = False
            break
    
    if is_prime:
        prime_list.append(number)

print(len(prime_list))