/***
Student: Matvey Zlatkovskiy
Student ID: mz24039
Task:
H9. Read text from given two text files. Text in given files contains identified words. One line in each text file is one word in format
<integer ID> <Word max 30 characters>
Merge both given files into another text file where all words with the same ID are saved from both files. Order words in output file by ID. In output file must be unique IDs. If the same ID is in both input files then in output file print one line with the ID in format:
<ID> <word from first file>+<word from second file>

Date of Solution: 07/05/2025.
***/

#include <iostream>
#include <fstream>
#include <map>
#include <string>
#include <limits>
#include <sstream>
#include <algorithm>
using namespace std;

// Define ID and Strings
using WordMap = map<int, string>;

// Function to read input files
bool readFile(const string& filename, WordMap& wordMap) {
    ifstream file(filename);
    if (!file) {
        cerr << "Error opening file: " << filename << "\n";
        return false;
    }

    string line;
    while (getline(file, line)) {
        istringstream iss(line); // Use istringstream to parse the line
        int id;
        string word;
        constexpr size_t MAX_WORD_LENGTH = 30; // Maximum word length

        if (iss >> id >> word) {
            if (word.size() > MAX_WORD_LENGTH) {
                word = word.substr(0, MAX_WORD_LENGTH); // Truncate to max length
            }
            wordMap[id] = word;
        }
        // Invalid input is ignored
    }

    return true;
}

// Function to merge two files
WordMap mergeMaps(const WordMap& map1, const WordMap& map2) {
    WordMap result = map1;
    // For case insensitive comparison
    auto toLower = [](string str) {
        transform(str.begin(), str.end(), str.begin(), ::tolower);
        return str;
    };

    for (const auto& [id, word] : map2) {
        auto it = result.find(id);
        if (it != result.end()) {
            if (toLower(it->second) != toLower(word))
                it->second += "+" + word;
            // If the words are the same (non case sensitive. APPLE and apple are the same), do nothing
        } else {
            result[id] = word; // Add new entry to output
        }
    }

    return result;
}

// Function to write the final map to an output file
void writeOutput(const string& filename, const WordMap& wordMap) {
    ofstream file(filename);
    if (!file) {
        cerr << "Error opening output file: " << filename << "\n";
        return;
    }

    for (const auto& [id, word] : wordMap) {
        file << id << " " << word << "\n";
    }
}
// Main program loop
int main() {
    char answer;
    do {
        WordMap words1, words2;

        // Read input files into maps
        bool file1_ok = readFile("input1.txt", words1);
        bool file2_ok = readFile("input2.txt", words2);

        // If either file failed, skip processing and ask to restart
        if (!file1_ok || !file2_ok) {
            cout << "Do you want to restart? (y/n): ";
            cin >> answer;
            while (answer != 'y' && answer != 'Y' && answer != 'n' && answer != 'N') {
                cout << "ERROR! Invalid input. Please use 'y' to restart or 'n' to terminate the program: ";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cin >> answer;
            }
            continue; // Skip and restart
        }

        // Merge the maps
        WordMap merged = mergeMaps(words1, words2);

        // Write the merged map to an output file
        writeOutput("output.txt", merged);

        cout << "Merge complete. Output written to output.txt\n";

        // Ask user if they want to restart
        cout << "Do you want to restart? (y/n): ";
        cin >> answer;
        while (answer != 'y' && answer != 'Y' && answer != 'n' && answer != 'N') {
            cout << "ERROR! Invalid input. Please use 'y' to restart or 'n' to terminate the program: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cin >> answer;
        }
        if (answer == 'y' || answer == 'Y') {
            cout << "Restarting." << endl;
        }
    } while (answer == 'y' || answer == 'Y');
    return 0;
}

/***
 * TEST CASES:
 * input1.txt missing: Error opening file: input1.txt
 * input2.txt missing: Error opening file: input2.txt
 * input1.txt and input2.txt missing: Error opening file: input1.txt, Error opening file: input2.txt
 * Both files exist: Merge complete. Output written to output.txt
 * 1 apple and 1 APPLE: 1 apple
 * 1 apple and 1 Tasty: 1 apple+Tasty
 * BCA Fur: Ignored by the code
 * 1234 BathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBathBath: 1234 BathBathBathBathBathBathBathBa
 * Do you want to restart? (y/n): y => Restarting.
 * Do you want to restart? (y/n): n => Terminating the program.
 * Do you want to restart? (y/n): a => ERROR! Invalid input. Please use 'y' to restart or 'n' to terminate the program: 
 * Please use 'y' to restart or 'n' to terminate the program: y => Restarting.
 * Please use 'y' to restart or 'n' to terminate the program: n => Terminating the program.
 * Please use 'y' to restart or 'n' to terminate the program: a => ERROR! Invalid input. Please use 'y' to restart or 'n' to terminate the program:
 * ***/