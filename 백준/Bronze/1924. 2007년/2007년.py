import sys
month, day = map(int,sys.stdin.readline().rstrip("\n").split())
day_dict = {1:31,2:28,3:31,4:30,5:31,6:30,7:31,8:31,9:30,10:31,11:30}
DayOfWeek = ["MON","TUE","WED","THU","FRI","SAT","SUN"]

tempDay = 0
if (month == 1):
        tempDay = day-1
else:
    tempDay+=day-1
    for tempMonth in range(1,month):
        tempDay += day_dict[tempMonth]

print(DayOfWeek[tempDay%7])