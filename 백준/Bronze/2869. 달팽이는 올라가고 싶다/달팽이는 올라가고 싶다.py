import sys
up, down, goal = map(int,sys.stdin.readline().rstrip("\n").split())

one_day_move = up - down
goal -= up
print(goal//one_day_move+1 if goal % one_day_move == 0  else goal//one_day_move+2)