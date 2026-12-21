Num = int(input())
if(Num%2):
    string1 = "* "*(Num//2+1)
    string2 = " *"*(Num//2)
else:
    string1 = "* "*(Num//2)
    string2 = " *"*(Num//2)
for _ in range(Num):
    print(f"{string1}\n{string2}")