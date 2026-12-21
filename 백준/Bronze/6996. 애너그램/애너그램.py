import sys
case_num = int(input())
for _ in range(case_num):
    is_these_anagram = True
    stringA, stringB = sys.stdin.readline().rstrip("\n").split()
    temp = str(set(stringA))
    for i in range(len(temp)):
        if(stringA.count(temp[i]) != stringB.count(temp[i])):
            is_these_anagram = False
    print(f"{stringA} & {stringB} are anagrams." if is_these_anagram else f"{stringA} & {stringB} are NOT anagrams.")