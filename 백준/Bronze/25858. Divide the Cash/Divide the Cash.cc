#include<iostream>
#include<vector>
int main(void) {
	int stu_cnt, total_dollar;
	std::cin >> stu_cnt >> total_dollar;
	std::vector<int> solved_cnts;
	int total_solved = 0;
	while (stu_cnt--) {
		int solved;
		std::cin >> solved;
		solved_cnts.push_back(solved);
		total_solved += solved;
	}
	int dollar_per_problem = total_dollar / total_solved;
	for (int each_stu : solved_cnts) {
		std::cout << each_stu * dollar_per_problem << "\n";
	}
	return 0;
}