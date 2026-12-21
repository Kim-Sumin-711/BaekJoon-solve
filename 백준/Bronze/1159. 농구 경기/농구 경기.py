Player = int(input())
Name_and_Count_Dictionary = {}
More_Than_Five_People_Alphabet_List = []
result = ''
for i in range(Player):
    Name = input()
    if(Name[0] not in Name_and_Count_Dictionary.keys()):
        Name_and_Count_Dictionary.update({Name[0] : 1})
    else:
        Name_and_Count_Dictionary[Name[0]] += 1

for i in Name_and_Count_Dictionary.keys():
    if(Name_and_Count_Dictionary[i] >= 5):
        More_Than_Five_People_Alphabet_List.append(i)

if(len(More_Than_Five_People_Alphabet_List) > 0):
    More_Than_Five_People_Alphabet_List.sort()
    for i in More_Than_Five_People_Alphabet_List:
        result += i
    print(result)
else:
    print("PREDAJA")