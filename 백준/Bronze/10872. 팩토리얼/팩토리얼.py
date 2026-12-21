Num = int(input())
if(Num == 0):
    print(1)
else:
    factorial = 1
    for i in range(1,Num+1):
        factorial*= i
    print(factorial)