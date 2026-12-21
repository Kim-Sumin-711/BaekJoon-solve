Num = int(input())
for i in range(Num):
    string = " "*i + "*"*(2*(Num-i)-1) + " "
    print(string)
for j in range(2,Num+1):
    string = " "*(Num-j) + "*"*(2*j-1) + " "
    print(string)