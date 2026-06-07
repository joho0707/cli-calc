#pragma once
#ifndef CALC_H
#define CALC_H

#include <string>
#include <sstream>
#include <array>
#include <iostream>

constexpr size_t OP_MAX_SIZE{ 3 };

std::string get_input();
std::array<std::string, OP_MAX_SIZE> split_to_array(const std::string& input);
int perform_operation(std::array<std::string, OP_MAX_SIZE> opp);

#endif // calc_h