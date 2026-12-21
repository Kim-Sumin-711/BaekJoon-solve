import sys
stringA,stringB = sys.stdin.readline().rstrip("\n").split()
for indexA in range(len(stringA)):
    if(stringA[indexA] in stringB):
        indexB = stringB.find(stringA[indexA])
        break
for row in range(len(stringB)):
    result = ""
    for col in range(len(stringA)):
        if(row == indexB):
            result = stringA
            break
        elif(col == indexA):
            result += stringB[row]
        else:
            result += "."
    print(result)