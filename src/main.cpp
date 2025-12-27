#include <iostream>
#include "DataLoader.hpp"

int main() {
    std::vector<float> series;
    DataLoader loader;

    std::string fileName = "data/continuous dataset.csv";
    series = loader.loadData(fileName);

    std::cout << "Loaded " << series.size() << " data points." << std::endl;

    return 0;
}