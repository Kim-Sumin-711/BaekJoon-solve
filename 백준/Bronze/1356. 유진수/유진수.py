import sys

Num = sys.stdin.readline().rstrip('\n')
if(len(Num) == 1): 
    print("NO")
else:
    if(Num.count('0') > 1):
        print("YES")
    elif(Num.count('0') == 1):
        print("NO")
    else:
        for divide_point in range(1,len(Num)):
            partA = Num[:divide_point]
            partB = Num[divide_point:]
            resultA, resultB = 1,1
            for i in partA:
                resultA *= int(i)
            for j in partB:
                resultB *= int(j)
            if(resultA == resultB):
                print("YES")
                break
            elif(divide_point == len(Num)-1):
                print("NO")