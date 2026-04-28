#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <cctype>
using namespace std;

// Function to count vowels
int countVowels(const string& text) {
    int count = 0;
    for (char ch : text) {
        char lower = tolower(ch);
        if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
            count++;
        }
    }
    return count;
}

// Function to count words
int countWords(const string& text) {
    stringstream ss(text);
    string word;
    int count = 0;
    while (ss >> word) {
        count++;
    }
    return count;
}

// Function to reverse the text
string Reverse(const string& text) {
    string reversed = text;
    int n = reversed.length();
    for (int i = 0; i < n / 2; i++) {
        swap(reversed[i], reversed[n - i - 1]);
    }
    return reversed;
}

// Function to capitalize the second letter of each word
string capitalizeSecondLetter(const string& text) {
    stringstream ss(text);
    string word;
    string result;

    while (ss >> word) {
        if (word.length() > 1) {
            word[1] = toupper(word[1]);
        }
        result += word + " ";
    }

    if (!result.empty()) {
        result.pop_back(); // remove trailing space
    }
    return result;
}

int main() {
    // Open the file
    ifstream inputFile("statement.txt");
    if (!inputFile) {
        cerr << "Error: Could not open file." << endl;
        return 1;
    }

    // Read file contents into fileData
    string fileData;
    getline(inputFile, fileData);
    inputFile.close();

    cout << "Original statement: " << fileData << endl;

    // Count vowels
    cout << "Number of vowels: " << countVowels(fileData) << endl;

    // Count words
    cout << "Number of words: " << countWords(fileData) << endl;

    // Reverse statement
    cout << "Reversed statement: " << Reverse(fileData) << endl;

    // Capitalize second letter of each word
    cout << "Statement with second letters capitalized: " 
         << capitalizeSecondLetter(fileData) << endl;

    return 0;
}
