#pragma once
#ifndef CALC_H
#define CALC_H

#include <string>
#include <sstream>
#include <array>
#include <iostream>

constexpr size_t OPP_MAX_SIZE{ 3 };

enum class OppType
{
	ADDITION = 0,
	SUBTRACTION,
	MULTIPLICATION,
	DIVISION,
};

std::string get_input();
std::array<std::string, OPP_MAX_SIZE> split_to_array(const std::string& input);
OppType get_opp_type(const char opp);
int perform_opp(std::array<std::string, OPP_MAX_SIZE> opp);

#endif // calc_h