Num = int(input())
for i in range(0,Num):
    if(i == 0):
        string = " "*(Num-1) +"*"
        print(string)
    elif(i == Num-1):
        string = "*"*(2*i+1) 
        print(string)
    else:
        string = " "*(Num-i-1) + "*" + " "*(2*i-1)+"*"
        print(string)