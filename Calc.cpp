#include "Calc.h"

std::string get_input()
{
	std::string buf{};
	std::cout << "Enter opperation: ";
	std::getline(std::cin, buf);

	return buf;
}

std::array<std::string, OPP_MAX_SIZE> split_to_array(const std::string& input)
{
	std::array<std::string, OPP_MAX_SIZE> arr{};
	std::stringstream ss(input);
	std::string item{};

	auto i{ 0 };
	while (std::getline(ss, item, ' ') && i < OPP_MAX_SIZE)
	{
		arr[i++] = item;
	}

	return arr;
}


OppType get_opp_type(const char opp)
{
	OppType op{};

	switch (opp) {
	case '+':
		op = OppType::ADDITION;
		break;
	case '-':
		op = OppType::SUBTRACTION;
		break;
	case '*':
		op = OppType::MULTIPLICATION;
		break;
	case '/':
		op = OppType::DIVISION;
		break;
	default:
		op = OppType::ADDITION;
		break;
	}

	return op;
}

int perform_opp(std::array<std::string, OPP_MAX_SIZE> opp)
{
	int n0{ std::stoi(opp[0]) };

	int n1{ std::stoi(opp[2]) };

	OppType type = get_opp_type(*opp[1].c_str());

	int answer{ 0 };
	switch (type) {
	case OppType::ADDITION:
		answer = n0 + n1;
		break;
	case OppType::SUBTRACTION:
		answer = n0 - n1;
		break;
	case OppType::MULTIPLICATION:
		answer = n0 * n1;
		break;
	case OppType::DIVISION:
		answer = n0 / n1;
		break;
	}

	return answer;
}
