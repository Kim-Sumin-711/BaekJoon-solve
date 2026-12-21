Num = int(input())
for i in range(1,Num+1):
    if(i%2):
        print("*"+" *"*(Num-1))
    else:
        print(" *"*Num)