from collections import deque
import sys

class Queue:

    def __init__(self):
        self.__queue = deque()

    def push(self,__x):
        self.__queue.append(__x)

    def isthisempty(self):
        if(len(self.__queue) == 0):
            return 1
        else:
            return 0
    
    def pop(self):
        if(self.isthisempty()):
            print("-1\n")
        else:
            print(str(self.__queue.popleft())+"\n")
    
    def size(self):
        print(str(len(self.__queue))+"\n")
    
    def empty(self):
        if(self.isthisempty()):
            print("1\n")
        else:
            print("0\n")

    def front(self):
        if(self.isthisempty()):
            print("-1\n")
        else:
            print(str(self.__queue[0])+"\n")
    
    def back(self):
        if(self.isthisempty()):
            print("-1\n")
        else:
            print(str(self.__queue[-1])+"\n")

print=sys.stdout.write
input=sys.stdin.readline

test_case = int(input())
int_queue = Queue()

for _ in range(test_case):
    whatfunc = input().split()
    
    if("push" in whatfunc):
        int_queue.push(int(whatfunc[1]))
    elif("pop" in whatfunc):
        int_queue.pop()
    elif("size" in whatfunc):
        int_queue.size()
    elif("empty" in whatfunc):
        int_queue.empty()
    elif("front" in whatfunc):
        int_queue.front()
    elif("back" in whatfunc):
        int_queue.back()    