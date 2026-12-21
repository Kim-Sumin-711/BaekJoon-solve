import sys
def get_next_round(total_people,target):
    if(target == total_people and total_people%2==1):
        target = total_people//2+1
    else:
        if(target%2==0):
            target //=2
        else:
            target = target//2 + 1
    return target

def sol(total_people,jimin,hansoo):
    round_cnt = 1
    while(total_people>=2):
        jimin = get_next_round(total_people,jimin)
        hansoo = get_next_round(total_people,hansoo)
        if jimin == hansoo:
            sys.stdout.write(f"{round_cnt}")
            break
        if(total_people%2==0):
            total_people //= 2
        else:
            total_people = total_people//2 +1
        round_cnt+=1
   


total_people,jimin,hansoo = map(int,sys.stdin.readline().split())
sol(total_people,jimin,hansoo)