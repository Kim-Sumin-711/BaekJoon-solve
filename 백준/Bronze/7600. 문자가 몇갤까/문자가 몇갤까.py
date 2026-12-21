import sys
Alphabet = 'ABCDEFGHIJKLMNOPQRSTUVWXYZ'
Alphabet_dict = {}
while True:
    for char in Alphabet:
        Alphabet_dict[char] = 0
    string = sys.stdin.readline().rstrip("\n").upper()
    if(string == "#"):
        break
    for i in string:
        if(i in Alphabet_dict):
            Alphabet_dict[i] = 1
    print(sum(Alphabet_dict.values()))