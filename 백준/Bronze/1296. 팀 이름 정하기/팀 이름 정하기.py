import sys
yeondu_team_name = sys.stdin.readline().rstrip("\n")
team_count = int(input())
win_rates_dictionary = {}
for _ in range(team_count):
    team_name = sys.stdin.readline().rstrip("\n")
    Lcount = team_name.count("L") + yeondu_team_name.count("L")
    Ocount = team_name.count("O") + yeondu_team_name.count("O")
    Vcount = team_name.count("V") + yeondu_team_name.count("V")
    Ecount = team_name.count("E") + yeondu_team_name.count("E")
    win_rate = ((Lcount+Ocount) * (Lcount+Vcount) * (Lcount+Ecount) * (Ocount+Vcount) * (Ocount+Ecount) * (Vcount+Ecount)) % 100
    win_rates_dictionary[team_name] = win_rate

best_win_rate = max(win_rates_dictionary.values())
probably_winner_list = []

for keys in win_rates_dictionary:
    if(win_rates_dictionary[keys] == best_win_rate):
        probably_winner_list.append(keys)

probably_winner_list.sort()
print(probably_winner_list[0])