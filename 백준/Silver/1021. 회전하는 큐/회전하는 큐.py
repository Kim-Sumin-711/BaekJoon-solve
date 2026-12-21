from collections import deque
import sys

class Queue:
    def __init__(self,__size):
        self.__queue = deque(range(1,__size+1))

    def popleft(self):
        self.__queue.popleft()

    def move_left(self):
        self.__queue.append(self.__queue.popleft())

    def move_right(self):
        __tmp = self.__queue.pop()
        self.__queue.appendleft(__tmp)  

    def get_target_index(self,__target):
        return self.__queue.index(__target)
    
    def get_queue_len(self):
        return len(self.__queue)

input = sys.stdin.readline

queue_size, extract_count = map(int,input().split())

myqueue = Queue(queue_size)

target_list = list(map(int,input().split()))
total_func_cnt = 0

for target in target_list:  
    func_cnt = 0
    if(myqueue.get_queue_len()%2): #odd
        mid = (myqueue.get_queue_len()-1)/2
        target_index = myqueue.get_target_index(target)
        if(target_index > mid):
            func_cnt+=(myqueue.get_queue_len()-target_index)
            total_func_cnt+=func_cnt
            for _ in range(func_cnt):
                myqueue.move_right()
            myqueue.popleft()
        else:
            func_cnt += target_index
            total_func_cnt+=func_cnt
            for _ in range(func_cnt):
                myqueue.move_left()
            myqueue.popleft()
        
    else: #even
        mid = myqueue.get_queue_len()/2
        target_index = myqueue.get_target_index(target)
        if(target_index>=mid):
            func_cnt+=(myqueue.get_queue_len()-target_index)
            total_func_cnt+=func_cnt
            for _ in range(func_cnt):
                myqueue.move_right()
            myqueue.popleft()
        else:
            func_cnt += target_index
            total_func_cnt+=func_cnt
            for _ in range(func_cnt):
                myqueue.move_left()
            myqueue.popleft()

print(total_func_cnt)