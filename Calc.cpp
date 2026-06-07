#include "Calc.h"

std::string get_input()
{
	std::string buf{};
	std::cout << "Enter operation: ";
	std::getline(std::cin, buf);

	return buf;
}

std::array<std::string, OP_MAX_SIZE> split_to_array(const std::string& input)
{
	std::array<std::string, OP_MAX_SIZE> arr{};
	std::stringstream ss(input);
	std::string item{};

	size_t i{ 0 };
	while (std::getline(ss, item, ' ') && i < OP_MAX_SIZE)
	{
		if (!item.empty()) // skip empty inputs
			arr[i++] = item;
	}

	if (i != 3)
		throw std::invalid_argument("Expected format: NUMBER OPERAND NUMBER");

	return arr;
}

int perform_operation(std::array<std::string, OP_MAX_SIZE> op)
{
	if (op[0].empty() || op[1].empty() || op[2].empty())
		throw std::invalid_argument("Missing operand or operator.");

	int n0{ std::stoi(op[0]) };
	int n1{ std::stoi(op[2]) };
	char operand{ *op[1].c_str() };
	
	if (operand == '/' && n1 == 0)
		throw std::invalid_argument("Division by zero.");

	int answer{ 0 };
	switch (operand) {
	case '+':
		answer = n0 + n1;
		break;
	case '-':
		answer = n0 - n1;
		break;
	case '*':
		answer = n0 * n1;
		break;
	case '/':
		answer = n0 / n1;
		break;
	}

	return answer;
}
