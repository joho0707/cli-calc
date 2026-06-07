#include "Calc.h"
#include <format>

int main()
{
	try {
		std::string input{ get_input() };
		auto opp{ split_to_array(input) };
		int ans = perform_operation(opp);

		std::cout << std::format("Result: {}", ans) << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << std::format("Error: {}", e.what()) << std::endl;
	}
	return 0;
}