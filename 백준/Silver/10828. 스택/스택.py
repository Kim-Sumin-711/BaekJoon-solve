class stack:
    def __init__(self):
        self.__stack = []

    def push(self,__x):
        self.__stack.append(__x)

    def pop(self):
        if(len(self.__stack)==0):
            print("-1\n")
        else:
            print(str(self.__stack.pop())+"\n")

    def size(self):
        print(str(len(self.__stack))+"\n")

    def empty(self):
        if(len(self.__stack) == 0 ):
            print("1\n")
        else:
            print("0\n")

    def top(self):
        if(len(self.__stack) == 0):
            print("-1\n")
        else:
            print(str(self.__stack[-1]) + "\n")

import sys
print = sys.stdout.write
input = sys.stdin.readline

int_stack = stack()

test_case = int(input())


for _ in range(test_case):
    what_func = input().split()

    if("push" in what_func):
        int_stack.push(int(what_func[1]))

    elif("pop" in what_func):
        int_stack.pop()
    
    elif("size" in what_func):
        int_stack.size()
    
    elif("empty" in what_func):
        int_stack.empty()
    
    elif("top" in what_func):
        int_stack.top()