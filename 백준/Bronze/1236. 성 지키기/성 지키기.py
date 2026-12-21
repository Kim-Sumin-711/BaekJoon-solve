[col,row] = list(map(int,input().split()))
castle = []
blank_row, blank_col = 0,0
for col_num in range(col):
    castle.append(input())
    if(castle[col_num] == '.'*row):
        blank_row += 1

for row_num in range(row):
    for col_num in range(col):
        if(castle[col_num][row_num] == '.'):
            if(col_num == col-1):
                blank_col += 1
            else:
                continue
        else:
            break

if(blank_col >= blank_row):
    print(blank_col)
else:
    print(blank_row)