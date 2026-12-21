from collections import deque
import sys

class Deque:
    
    def __init__(self):
        self.__deque = deque()

    def push_front(self,__x):
        self.__deque.appendleft(__x)
    
    def push_back(self,__x):
        self.__deque.append(__x)

    def is_empty(self):
        if(len(self.__deque) == 0):
            return True
        else:
            return False
    
    def pop_front(self):
        if(self.is_empty()):
            print("-1\n")
        else:
            print(f"{self.__deque.popleft()}\n")
    
    def pop_back(self):
        if(self.is_empty()):
            print("-1\n")
        else:
            print(f"{self.__deque.pop()}\n")

    def size(self):
        print(f"{len(self.__deque)}\n")
    
    def empty(self):
        if(self.is_empty()):
            print("1\n")
        else:
            print("0\n")

    def front(self):
        if(self.is_empty()):
            print("-1\n") 
        else:
            print(f"{self.__deque[0]}\n")

    def back(self):
        if(self.is_empty()):
            print("-1\n")
        else:
            print(f"{self.__deque[-1]}\n")  

print = sys.stdout.write
input = sys.stdin.readline

test_case = int(input())
mydeque = Deque()

for _ in range(test_case):
    whatfunc = input().split()

    if("push_front" in whatfunc):
        mydeque.push_front(int(whatfunc[1]))
    elif("push_back" in whatfunc):
        mydeque.push_back(int(whatfunc[1]))
    elif("pop_front" in whatfunc):
        mydeque.pop_front()
    elif("pop_back" in whatfunc):
        mydeque.pop_back()
    elif("size" in whatfunc):
        mydeque.size()
    elif("empty" in whatfunc):
        mydeque.empty()
    elif("front" in whatfunc):
        mydeque.front()
    elif("back" in whatfunc):
        mydeque.back()