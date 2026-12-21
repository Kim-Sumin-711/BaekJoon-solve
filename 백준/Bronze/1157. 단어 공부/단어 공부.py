Target_String = input().upper()
Check_Dictionary = {}
for i in range(len(Target_String)):
    if(Target_String[i] in Check_Dictionary.keys()):
        Check_Dictionary[Target_String[i]] += 1
    else:
        Check_Dictionary.update({Target_String[i] : 1})
Max_Duplication = max(Check_Dictionary.values())
if(str(Check_Dictionary.values()).count(str(Max_Duplication)) > 1):
    print("?")
else:
    for i in Check_Dictionary.keys():
        if(Check_Dictionary[i] == Max_Duplication):
            print(i)
            break