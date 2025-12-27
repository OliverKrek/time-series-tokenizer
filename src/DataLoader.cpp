#include <vector>
#include <string>
#include <iostream>
#include <fstream>
#include <sstream>

#include "DataLoader.hpp"

std::vector<float> DataLoader::loadData(const std::string& fileName) {
    std::vector<float> series;
    // create the file
    std::ifstream file(fileName);

    // check if file i open
    if (!file.is_open()) {
        std::cerr << "Could not open file: " << fileName << std::endl;
    }

    // Get the header line
    std::string header;
    std::string line;

    std::getline(file, header);

    // read the continuos fuile
    while (std::getline(file, line)) {
        if(line.empty()) continue;
        std::stringstream ss(line);

        std::string datestr;
        std::string valuestr;

        std::getline(ss, datestr, ',');
        std::getline(ss, valuestr, ',');

        series.push_back(std::stof(valuestr));

        //std::cout << "Date: " << datestr << " Value: " << valuestr << std::endl;
    }

    return series;

}
