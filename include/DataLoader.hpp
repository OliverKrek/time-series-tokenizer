#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>

#pragma once

class DataLoader {
public:
    std::vector<float> loadData(const std::string& fileName);
};
