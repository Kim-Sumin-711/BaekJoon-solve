loop = int(input())  
for i in range(1,loop+1):
    string = " "*(i-1)+"*"*(2*loop - (2*i-1))+" "
    print(string)