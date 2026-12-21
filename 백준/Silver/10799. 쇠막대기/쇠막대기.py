import sys
input=sys.stdin.readline
print=sys.stdout.write

data = input().rstrip("\n")
data = data.replace("()","|")
pipe_stack = 0
result = 0

for char in data:
    if(char == "("):
        pipe_stack+=1
        result += 1
    elif(char == ")"):
        pipe_stack-=1
    elif(char == "|"):
        result += 1*pipe_stack

print(f"{result}")