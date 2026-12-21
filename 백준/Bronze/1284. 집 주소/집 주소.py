def get_width(message):
    width = 1
    for char in message:
        if(char == '1'):
            width += 2
        elif (char == '0'):
            width+=4
        else:
            width+=3
        width+=1
    return width

import sys
input = sys.stdin.readline
print = sys.stdout.write

while True:
    text = input().rstrip("\n")
    if(text == '0'):
        break
    else:
        print(f"{get_width(text)}\n")  