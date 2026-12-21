import sys
call_count = sys.stdin.readline().rstrip("\n")
call_time_list = sys.stdin.readline().rstrip("\n").split()

yung_fee, mins_fee = 0, 0
for i in range(len(call_time_list)):
    yung_time = int(call_time_list[i])//30
    mins_time = int(call_time_list[i])//60
    
    yung_fee += yung_time*10 + 10

    mins_fee += mins_time*15 + 15

if(yung_fee > mins_fee):
    print(f"M {mins_fee}")
elif(yung_fee == mins_fee):
    print(f"Y M {mins_fee}")
else:
    print(f"Y {yung_fee}")