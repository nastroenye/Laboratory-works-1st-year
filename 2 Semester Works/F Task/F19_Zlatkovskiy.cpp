/***
Student: Matvey Zlatkovskiy
Student ID: mz24039
Task: F19. Read text from given text file. Print into another text file frequency table of all letters (case sensitive) from text in given text file. Write into output file how many times each letter is used in given text file.
Date of Solution: 01/03/2025.
***/
#include <iostream>
#include <fstream>
#include <map>
#include <string>

int main() {
    char answer;
    // Quick reminder at the start of the program
    std::cout << "DO NOT FORGET TO CHANGE AND SAVE THE INPUT FILE FOR DIFFERENT OUTPUT!" << std::endl;
    do {
        // Open to read input, write output, check if everything is alright
        std::ifstream inputFile("input.txt");
        std::ofstream outputFile("output.txt");
        if (!inputFile.is_open() || !outputFile.is_open()) {
            std::cerr << "Error opening file!" << std::endl;
            return 1;
        }
        // Store character count
        std::map<char, int> frequencyTable;
        std::string line;
        // Line by line check
        while (getline(inputFile, line)) {
            for (char c : line) {
                if (isalpha(c)) {
                    frequencyTable[c]++;
                }
            }
        }
        // Print letter and count to output.txt
        for (const auto& entry : frequencyTable) {
            outputFile << entry.first << ": " << entry.second << std::endl;
        }

        inputFile.close();
        outputFile.close();

            // Program restart.
            std::cout << "Do you want to restart? (y/n): ";
            std::cin >> answer;
            while (answer != 'y' && answer != 'Y' && answer != 'n' && answer != 'N') {
                std::cout << "ERROR! Invalid input. Please use 'y' to restart or 'n' to terminate the program: ";
                std::cin >> answer;
            }
            std::cout << "Restarting." << std::endl;
    } while (answer == 'y' || answer == 'Y');
    return 0;
}





