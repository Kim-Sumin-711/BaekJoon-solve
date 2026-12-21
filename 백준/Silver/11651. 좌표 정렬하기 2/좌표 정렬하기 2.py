import sys
input = sys.stdin.readline
print = sys.stdout.write 

dot_dict = {} #{ypoint : [xpoints]}
for _ in range(int(input())):
    xpoint, ypoint = map(int,input().split())
    if(ypoint in dot_dict):
        dot_dict[ypoint].append(xpoint)
    else:
        dot_dict[ypoint] = [xpoint]

for ypoint in sorted(dot_dict.keys()):
    for xpoint in sorted(dot_dict[ypoint]):
        print(str(xpoint) + " " + str(ypoint) + "\n")