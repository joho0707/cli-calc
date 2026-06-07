#include "Calc.h"
#include <format>

int main()
{
	std::string input{ get_input() };
	auto opp{ split_to_array(input) };
	int ans = perform_opp(opp);

	std::cout << std::format("{}", ans) << std::endl;

	return 0;
}