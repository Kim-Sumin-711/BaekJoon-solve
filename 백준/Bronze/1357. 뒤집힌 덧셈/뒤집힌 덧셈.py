import sys

def REV(string):
    tmp = ""
    for i in range(len(string)-1,-1,-1):
        tmp += string[i]
    return tmp.lstrip("0")


numX,numY = sys.stdin.readline().rstrip("\n").split()

print(REV(str(int(REV(numX)) + int(REV(numY)))))