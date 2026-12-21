import sys
fix_cost, variable_cost, notebook_cost = map(int,sys.stdin.readline().rstrip("\n").split())
if(variable_cost >= notebook_cost):
    print(-1)
else:
    print(fix_cost//(notebook_cost-variable_cost)+1)