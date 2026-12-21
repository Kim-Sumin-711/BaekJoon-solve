class Queue:
    def __init__(self):
        self.__Queue = []

    def push(self,__x):
        self.__Queue.append(__x)

    def empty(self):
        if(len(self.__Queue) == 0):
            print("1\n")
        else:
            print("0\n")
    
    def pop(self):
        if(len(self.__Queue) == 0):
            print("-1\n")
        else:
            __tmp = self.__Queue[0]
            self.__Queue.remove(__tmp)
            print(str(__tmp)+"\n")

    def size(self):
        print(str(len(self.__Queue))+"\n")

    def front(self):
        if(len(self.__Queue) == 0):
            print("-1\n")
        else:
            print(str(self.__Queue[0])+"\n")
    
    def back(self):
        if(len(self.__Queue) == 0):
            print("-1\n")
        else:
            print(str(self.__Queue[-1]) + "\n")


import sys
print = sys.stdout.write
input = sys.stdin.readline

int_Queue = Queue()
test_case = int(input())

for _ in range(test_case):
    what_func = input().split()

    if("push" in what_func):
        int_Queue.push(int(what_func[1]))

    elif("pop" in what_func):
        int_Queue.pop()

    elif("size" in what_func):
        int_Queue.size()

    elif("empty" in what_func):
        int_Queue.empty()

    elif("front" in what_func):
        int_Queue.front()

    elif("back" in what_func):
        int_Queue.back()   