#include<iostream>
#include<vector>

class student
{
public:
	long long get_knowledge(void);
	long long get_implementation_skill(void);
	long long get_thinking_skill(void);
	long long get_days(void);
	void add_days(long long);
	void add_knowledge(long long);
	void add_implementation_skill(long long);
	void add_thinking_skill(long long);

private:
	long long knowledge = 0;
	long long implementation_skill = 0;
	long long thinking_skill = 0;
	long long days = 0;
};

long long student::get_knowledge(void) {
	return this->knowledge;
}
long long student::get_implementation_skill(void) {
	return this->implementation_skill;
}
long long student::get_thinking_skill(void)
{
	return this->thinking_skill;
}
long long student::get_days(void) {
	return this->days;
}
void student::add_days(const long long pass_days) {
	this->days += pass_days;
}
void student::add_knowledge(const long long knowledge_point) {
	this->knowledge += knowledge_point;
}
void student::add_implementation_skill(const long long implementation_point) {
	this->implementation_skill += implementation_point;
}
void student::add_thinking_skill(const long long thinking_point) {
	this->thinking_skill += thinking_point;
}

bool sol() {
	student player;
	int problem_cnt=0; std::cin >> problem_cnt;
	std::vector<std::vector<long long>> problem_vec(problem_cnt, std::vector<long long>(4, 0));
	for (int i = 0; i < problem_cnt; i++) {
		long long a, b, c, d; std::cin >> a >> b >> c >> d;
		problem_vec[i] = { a,b,c,d };
	}
	for (int p = 0; p < problem_cnt; p++) {
		if (problem_vec[p][0] > player.get_knowledge()) {
			player.add_days(problem_vec[p][0] - player.get_knowledge());
			player.add_knowledge(problem_vec[p][0] - player.get_knowledge());
		}
		if (problem_vec[p][1] > player.get_implementation_skill()) {
			player.add_days(problem_vec[p][1] - player.get_implementation_skill());
			player.add_implementation_skill(problem_vec[p][1] - player.get_implementation_skill());
		}
		if (problem_vec[p][2] > player.get_thinking_skill()) {
			player.add_days(problem_vec[p][2] - player.get_thinking_skill());
			player.add_thinking_skill(problem_vec[p][2] - player.get_thinking_skill());
		}
		player.add_days(1);
		if (problem_vec[p][3] < player.get_days()) {
			return false;
		}
	}
	return true;
}

int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);
	int tc; std::cin >> tc;
	while (tc--) {
		bool be_able_to_solve_them = sol();
		if (be_able_to_solve_them == true) std::cout << "YES\n";
		else std::cout << "NO\n";
	}
	return 0;
}