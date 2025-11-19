#include <iostream>
#include <regex>
using namespace std;
// Roman numeral value as an integer.
int romanCharValue(char roman) {
    switch (roman) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
        default: return -1;
    }
}
// Check if the Roman numeral string is valid.
bool isValidRoman(const string& roman) {
    // Regular expression for a valid Roman numerals up to 3999. As there is no way to write bigger integer than 3999
    const regex romanValue("^M{0,3}(CM|CD|D?C{0,3})(XC|XL|L?X{0,3})(IX|IV|V?I{0,3})$");
    return regex_match(roman, romanValue);
}
// Roman numeral to integer converter.
int romanToInteger(const string& roman) {
    if (!isValidRoman(roman)) return -1;
    int result = 0;
    for (size_t i = 0; i < roman.length(); ++i) {
        int currentValue = romanCharValue(roman[i]);
        if (i + 1 < roman.length() && currentValue < romanCharValue(roman[i + 1])) {
            result -= currentValue;
        } else {
            result += currentValue;
        }
    }
    return result;
}
int main() {
    char answer;
    do {
        string letter;
        cout << "Enter a string of capital letters. Try to enter a Roman number [I, V, X, M, etc.]: ";
        cin >> letter;
        int result = romanToInteger(letter);
        if (result != -1) {
            cout << "The string is a valid Roman numeral. Its integer value is " << result << endl;
        } else {
            cout << "The string is not a valid Roman numeral." << endl;
        }
        // Program restart.
        cout << "Do you want to restart? (y/n): ";
        cin >> answer;
        while (answer != 'y' && answer != 'Y' && answer != 'n' && answer != 'N') {
            cout << "ERROR! Invalid input. Please use 'y' to restart or 'n' to terminate the program: ";
            cin >> answer;
        }
    } while (answer == 'y' || answer == 'Y');
    return 0;
}
