import sys

File_count = int(sys.stdin.readline().rstrip("\n"))
File_size_list = list(map(int,sys.stdin.readline().rstrip("\n").split()))
Cluster_size = int(sys.stdin.readline().rstrip("\n"))
Total_Used_Cluster_Space = 0

for File in File_size_list:
    if(File % Cluster_size > 0):
        Total_Used_Cluster_Space += File//Cluster_size + 1
    else:
        Total_Used_Cluster_Space += File//Cluster_size

Total_Used_Cluster_Space *= Cluster_size
print(Total_Used_Cluster_Space)