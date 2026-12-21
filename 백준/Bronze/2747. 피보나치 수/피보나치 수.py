Num = int(input())
num_list = [0,1]
if(Num == 0):
    print(0)
elif(Num == 1):
    print(1)
else:
    for i in range(2,Num+1):
        new_num = num_list[i-2]+num_list[i-1]
        num_list.append(new_num)
    print(num_list[-1])
        