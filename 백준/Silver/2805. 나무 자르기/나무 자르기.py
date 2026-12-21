import sys
input = sys.stdin.readline
print = sys.stdout.write

def takable_tree_len(cut_len,tree_list):
    result = 0
    for tree in tree_list:
        if(tree > cut_len):
            result += tree-cut_len
    return result

tree_count, target_tree_len = map(int,input().split())
tree_list = list(map(int,input().split()))

start = 0
end = max(tree_list)

while start <= end:
    mid = (start+end)//2
    if(takable_tree_len(mid,tree_list) >= target_tree_len):
        result = mid
        start = mid+1
    else:
        end = mid-1

print(f"{result}")