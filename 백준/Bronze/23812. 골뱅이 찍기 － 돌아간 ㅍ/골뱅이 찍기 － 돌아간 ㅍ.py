Num = int(input())
for i in range(Num*5):
    if((i//Num)%2 == 0):
        string = "@"*Num +" "*Num*3 + "@"*Num
        print(string)
    else:
        print("@"*Num*5)