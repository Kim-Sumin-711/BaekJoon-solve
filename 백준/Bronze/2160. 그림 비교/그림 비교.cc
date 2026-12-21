#include<iostream>
#include<vector>

void set_paint(std::vector<std::vector<bool>>& paint) {
	for (std::vector<bool>& row : paint) {
		for (int i = 0; i < 7; i++) {
			char temp;
			std::cin >> temp;
			if (temp == '.') row[i] = true;
			else row[i] = false;
		}
	}
}

void set_vec(std::vector<std::vector<std::vector<bool>>>& vec, int loop) {
	for (int i = 0; i < loop; i++) {
		set_paint(vec[i]);
	}
}

bool compare_paints(const std::vector<std::vector<bool>>& paint1, const std::vector<std::vector<bool>>& paint2, int& similarity) {
	int similar_point = 0;
	for (int r = 0; r < 5; r++) {
		for (int c = 0; c < 7; c++) {
			if (paint1[r][c] == paint2[r][c]) similar_point++;
		}
	} 
	if (similar_point > similarity) {
		similarity = similar_point;
		return true;
	}
	return false;

}

int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);
	int paint_cnt;
	std::cin >> paint_cnt;
	std::vector<std::vector<std::vector<bool>>> paints_vector(paint_cnt, std::vector<std::vector<bool>>(5,std::vector<bool>(7,false)));
	set_vec(paints_vector, paint_cnt);
	int similarity = -1;
	int similar1 = 0, similar2 = 0;
	for (int num1 = 0; num1 < paint_cnt; num1++) {
		for (int num2 = num1 + 1; num2 < paint_cnt; num2++) {
			std::vector<std::vector<bool>> paint1 = paints_vector[num1], paint2 = paints_vector[num2];
			if (compare_paints(paint1, paint2, similarity)) {
				similar1 = num1;
				similar2 = num2;
			}
		}
	}
	std::cout << similar1 + 1 << ' ' << similar2 + 1;

	return 0;
}