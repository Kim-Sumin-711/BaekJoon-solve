import sys
Hour_present, Minute_present, Second_present = map(int,sys.stdin.readline().rstrip("\n").split())
Cook_time = int(sys.stdin.readline().rstrip("\n"))

Second_present += Cook_time
Minute_present += Second_present//60
Hour_present += Minute_present//60

print(f"{Hour_present%24} {Minute_present%60} {Second_present%60}")