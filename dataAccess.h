#pragma once

#include <iostream>
#include <string>
#include <chrono>
#include "person.h"


int save_person(const std::vector<person>& people, const std::string& filename);

std::vector<person> read_person(const std::string& filename)

std::string input_scrubber(std::string);

