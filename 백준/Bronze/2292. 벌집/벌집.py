Num = int(input())
variable = 0
add = 0
while True:
    if(Num == 1):
        print(1)
        break
    add+=1
    variable+=add
    if(Num <= 6*variable + 1):
        print(add+1)
        break
