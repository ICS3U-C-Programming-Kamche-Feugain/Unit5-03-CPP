// Copyright(c) 2026 Kamche All rights reserved.
// .
// Created by: Your Kamche
// Date: Nov 24, 2026
// This program asks the user for levels
// of its grade to see if its valid or not
#include <iostream>
#include <string>

int calcMark(std::string level) {
    int percentage = -1;
    if (level == "1") {
        percentage = 55;
    } else if (level == "2") {
            percentage = 65;
    } else if (level == "3") {
        percentage = 75;
    } else if (level == "4") {
        percentage = 83;
    }
    return percentage;
}

int main() {
    std::string level;
    int percentage;
    std::cout << "Enter the level you want converted to a percentage: ";
    std::cin >> level;

    percentage = calcMark(level);
    if (percentage == -1) {
        std::cout << level << "is not a valid level." << std::endl;
    } else {
        std::cout << "Level " << level
                  << " has a middle percentage of "
                  << percentage << "%" << std::endl;
    }
