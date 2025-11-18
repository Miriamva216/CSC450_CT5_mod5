#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>

using namespace std;

// Function to reverse a string
string reverseString(const string& str) {
    string reversed = str;
    reverse(reversed.begin(), reversed.end());
    return reversed;
}

int main() {
    string userInput;
    string fileName = "CSC450_CT5_mod5.txt";
    string reversedFileName = "CSC450-mod5-reverse.txt";

    // --- Step 1: Append user input to CSC450_CT5_mod5.txt ---
    ofstream outFile(fileName, ios::app); // append mode
    if (!outFile) {
        cerr << "Error opening file for appending!" << endl;
        return 1;
    }

    cout << "Enter text to append to the file: ";
    getline(cin, userInput);

    outFile << userInput << endl; // write user input + newline
    outFile.close();
    cout << "Data successfully written to " << fileName << endl;

    // --- Step 2: Read entire file contents ---
    ifstream inFile(fileName);
    if (!inFile) {
        cerr << "Error opening file for reading!" << endl;
        return 1;
    }

    string fileContents((istreambuf_iterator<char>(inFile)), istreambuf_iterator<char>());
    inFile.close();

    // --- Step 3: Reverse the file contents ---
    string reversedText = reverseString(fileContents);

    // --- Step 4: Write reversed contents to CSC450-mod5-reverse.txt ---
    ofstream reverseFile(reversedFileName);
    if (!reverseFile) {
        cerr << "Error creating reversed file!" << endl;
        return 1;
    }

    reverseFile << reversedText;
    reverseFile.close();

    cout << "Reversed text saved to " << reversedFileName << endl;

    return 0;
}
