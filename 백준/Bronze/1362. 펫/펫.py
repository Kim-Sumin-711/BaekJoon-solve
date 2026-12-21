import sys

class pet:
    def __init__(self,aw,rw):
        self.aw = aw
        self.rw = rw
    
    def exercise(self,minute):
        self.rw -= minute
    
    def feed(self,minute):
        self.rw += minute
    
    def get_kimochi(self):
        global scenario
        if(self.rw > self.aw * 0.5 and self.rw < self.aw *2):
            return f"{scenario} :-)"
        elif(self.rw <= 0):
            return f"{scenario} RIP"
        else:
            return f"{scenario} :-("
    
scenario = 1
result_list = []

while True:
    aw,rw = map(int,sys.stdin.readline().rstrip("\n").split())
    mypet = pet(aw=aw,rw=rw)
    if(aw == 0 and rw == 0):
        break
    
    while True:
        behavior, minute = map(str, sys.stdin.readline().rstrip("\n").split())

        if(behavior == "#"):
            result_list.append(mypet.get_kimochi())
            break
        elif("RIP" in mypet.get_kimochi()):
            continue
        else:
            if(behavior == "E"):
                mypet.exercise(int(minute))
            elif(behavior == "F"):
                mypet.feed(int(minute))
    scenario += 1
   
for result in result_list:
    print(result)