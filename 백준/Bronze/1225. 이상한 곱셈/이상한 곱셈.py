[A_string, B_string] = input().split()
A_dict = {}
B_dict = {}
for a in A_string:
    if(a == '0'):
        continue

    if(a in A_dict):
        A_dict[a] += 1
    else:
        A_dict[a] = 1

for b in B_string:
    if(b == '0'):
        continue
    
    if(b in B_dict):
        B_dict[b] += 1
    else:
        B_dict[b] = 1

result = 0

for a_key in A_dict:
    for b_key in B_dict:
        result += int(a_key) * int(b_key) * int(A_dict[a_key]) * int(B_dict[b_key])

print(result)