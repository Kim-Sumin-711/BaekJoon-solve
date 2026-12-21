File_Num = int(input())
File_Name = ""
result = ""
One_File_Name = list(input())
for i in range(File_Num-1):
    File_Name = input()
    for j in range(len(One_File_Name)):
        if(One_File_Name[j] != File_Name[j]):
            if(One_File_Name[j] != "?"):
                One_File_Name[j] = "?"
for k in range(len(One_File_Name)):
    result += One_File_Name[k]
print(result)    