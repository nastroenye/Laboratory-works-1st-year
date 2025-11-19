/***
Student: Matvey Zlatkovskiy
Student ID: mz24039
Task: C31. Given string of capital letters. Is given string a number in roman notation? If yes - print the number with digits.
Date of Solution: 30/11/2024.
Update: 01/12/2024. The program should now accept only valid Roman numerals and their correct notation. so no 6 being as IIIV, only VI. It also limits the possible biggest number to 3999 or MMMCMXCIX in Roman.
Update: 06/12/2024. I'm a bit confused on how to expand the code more with iostream library, most of the changes didn't really work or worked only partially. like rejection of VIX but acceptance of XIVI.
Update: 08/12/2024. Found that regex could be the solution. It SHOULD finally work and reject any incorrect Roman numeral now.
***/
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
    // Regular expression to check a valid Roman numeral. up to 3999 as M can repeat only 3 times.
    const regex romanCount("^M{0,3}(CM|CD|D?C{0,3})(XC|XL|L?X{0,3})(IX|IV|V?I{0,3})$");
    return regex_match(roman, romanCount);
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
        // User input.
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

