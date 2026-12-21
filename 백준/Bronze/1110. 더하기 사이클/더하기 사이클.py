Original_Target = input()
if(len(Original_Target) == 1):
    Original_Target = '0'+Original_Target
Cycle = 0
Calculated_Target = Original_Target
while(1):
    New_Second_Digit = int(Calculated_Target[0]) + int(Calculated_Target[1])
    Calculated_Target = Calculated_Target[1] + str(New_Second_Digit)[-1]
    Cycle += 1
    if(Original_Target == Calculated_Target):
        print(Cycle)
        break