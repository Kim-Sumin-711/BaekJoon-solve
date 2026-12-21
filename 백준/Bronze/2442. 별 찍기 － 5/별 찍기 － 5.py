loop = int(input())
for i in range(1,loop+1):
    string = " "*(loop-i)+"*"*(i*2-1)+" "
    print(string)