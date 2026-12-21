import sys
input = sys.stdin.readline
print = sys.stdout.write

dot_dict = {} #{xpoint : [ypoints]}
for _ in range(int(input())):
    xpoint, ypoint = map(int,input().split())
    if(xpoint in dot_dict):
        dot_dict[xpoint].append(ypoint)
    else:
        dot_dict[xpoint] = [ypoint]

for key in sorted(dot_dict.keys()):
    for dot in sorted(dot_dict[key]):
        print(str(key) + " " + str(dot)+"\n")