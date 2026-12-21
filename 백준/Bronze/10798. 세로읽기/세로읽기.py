import sys
string_list = []
len_string_list = []
result = ""

for i in range(5):
    string_list.append(sys.stdin.readline().rstrip("\n"))
    len_string_list.append(len(string_list[i]))

max_len = max(len_string_list)

for char in range(max_len):
    for i in range(5):
        try:
            result += string_list[i][char]
        except IndexError:
            continue
print(result)