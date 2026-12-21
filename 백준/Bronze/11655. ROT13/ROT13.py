import sys
string = sys.stdin.readline().rstrip("\n")
BigChar = "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
SmallChar = "abcdefghijklmnopqrstuvwxyz"

result = ""
for char in string:
    if(char in BigChar or char in SmallChar):
        if(char == char.upper()):
            try:
                result += BigChar[BigChar.find(char)+13]
            except IndexError:
                result += BigChar[13-(len(BigChar)-BigChar.find(char))]
        else:
            try:
                result += SmallChar[SmallChar.find(char)+13]
            except IndexError:
                result += SmallChar[13-(len(SmallChar)-SmallChar.find(char))]
    else:
        result += char

print(result)