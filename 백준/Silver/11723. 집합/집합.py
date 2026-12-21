class setclass:
    def __init__(self):
        self.__set = set()
    
    def add(self,__x):
        self.__set.add(__x)

    def remove(self,__x):
        if(__x in self.__set):
            self.__set.remove(__x)
    
    def check(self,__x):
        print(int(__x in self.__set))
    
    def toggle(self,__x):
        if(__x in self.__set):
            self.__set.remove(__x)
        else:
            self.__set.add(__x)

    def all(self):
        self.__set = set(range(1,21))
    
    def empty(self):
        self.__set = set()

import sys
input = sys.stdin.readline

S = setclass()

test_case = int(input())

for _ in range(test_case):
    what_func = input().split()
    if("add" in what_func):
        S.add(int(what_func[1]))

    elif("remove" in what_func):
        S.remove(int(what_func[1]))

    elif("check" in what_func):
        S.check(int(what_func[1]))

    elif("toggle" in what_func):
        S.toggle(int(what_func[1]))
    
    elif("all" in what_func):
        S.all()
    
    elif("empty" in what_func):
        S.empty()