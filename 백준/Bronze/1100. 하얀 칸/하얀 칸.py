Chess_Board = [
[1,0,1,0,1,0,1,0],
[0,1,0,1,0,1,0,1],
[1,0,1,0,1,0,1,0],
[0,1,0,1,0,1,0,1],
[1,0,1,0,1,0,1,0],
[0,1,0,1,0,1,0,1],
[1,0,1,0,1,0,1,0],
[0,1,0,1,0,1,0,1]
]
#1 : white, 0: black
result = 0
for i in range(8):
    Chess_Pieces = input()
    for j in range(8):
        if(Chess_Board[i][j] == 1 and Chess_Pieces[j] == "F"):
            result += 1
print(result)