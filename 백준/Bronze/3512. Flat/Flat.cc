#include<iostream>
#include<string>
int main(void) {
	std::ios::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);
	std::cout.precision(10);
	int room_cnt, cost_per_square_metre;
	std::cin >> room_cnt >> cost_per_square_metre;
	int total_area = 0, bedroom_area = 0, area_of_balcony = 0;
	while (room_cnt--) {
		int area = 0 ;
		std::string room_name;
		std::cin >> area >> room_name;
		total_area += area;
		if (room_name == "bedroom")  bedroom_area += area;
		else if (room_name == "balcony") area_of_balcony += area;
	}
	double cost_of_apartment = (total_area - 0.5 * area_of_balcony) * cost_per_square_metre;
	std::cout << total_area << "\n" << bedroom_area << "\n" << cost_of_apartment;
	return 0;
}