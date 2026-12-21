import sys
string = sys.stdin.readline().rstrip("\n")
temp = list(string[:])
reversed_string = ""
for _ in range(len(temp)):
    reversed_string += temp.pop()

if(string == reversed_string):
    print("true")
else:
    print("false")