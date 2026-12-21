import sys
string_len = int(input())
string = sys.stdin.readline().rstrip("\n")
temp = list(string[:])
reversed_string = ""

result_string = ""
for _ in range(len(temp)):
    reversed_string += temp.pop()

for i in range(string_len):
    if(string[i] == "?"):
        if(reversed_string[i] == "?"):
            result_string += "a"
        else:
            result_string += reversed_string[i]
    else:
        if(reversed_string[i] == "?"):
            result_string += string[i]
        else:
            result_string += string[i]
print(result_string)