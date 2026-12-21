#include<iostream>
int main(void) {
	std::ios::sync_with_stdio(0); std::cout.tie(0);
	int N; std::cin >> N;
	int left_part_col_idx = 2*N-1;
	int right_part_col_dif_idx = N;
	bool right_reverse = false;
	for (int r = 0; r < 2 * N; r++) {
		for (int c = 0; c < 4 * N + 2; c++) {
			if (c < 2 * N) {
				if (c == left_part_col_idx) {
					std::cout << '*';
					left_part_col_idx--;
				}
				else std::cout << ' ';
			}
			else if (c == 2 * N) {
				std::cout << ' ';
			}
			else {
				if (c == 2 * N + right_part_col_dif_idx) std::cout << '*';
				else if (c == 4 * N + 2 - right_part_col_dif_idx) {
					std::cout << '*';
					

				}
				else std::cout << ' ';
			}
		}
		if (right_reverse == false) {
			right_part_col_dif_idx--;
			if (right_part_col_dif_idx == 0) {
				right_part_col_dif_idx++;
				right_reverse = true;
			}
		}
		else right_part_col_dif_idx++;
		std::cout << "\n";
	}
	return 0;
}