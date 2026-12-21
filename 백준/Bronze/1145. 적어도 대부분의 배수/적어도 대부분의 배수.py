Target_Num_list = list(map(int,input().split()))
Variable_Number = 0
while(1):
    Variable_Number += 1
    Rest_list = []
    Zero_Rest_Count = 0
    for i in range(5):
        Rest_list.append(Variable_Number % Target_Num_list[i])
        if(Rest_list[i] == 0):
            Zero_Rest_Count += 1
    if(Zero_Rest_Count > 2):
        print(Variable_Number)
        break