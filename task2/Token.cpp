#include <iostream>
#include <fstream>
#include <string>
#include <cctype>

using namespace std;

string keywords[] = {
    "int","float","double","char","if","else","for","while","do","return",
    "break","continue","switch","case","default","void","bool","true","false",
    "class","public","private","protected","static","struct","using","namespace"
};
int totalKeywords = 27;

bool isKeyword(string word) {
    for (int i = 0; i < totalKeywords; i++) {
        if (word == keywords[i]) return true;
    }
    return false;
}

bool isOperator(char c) {
    char ops[] = "+-*/%=<>!";
    for (int i = 0; ops[i] != '\0'; i++) {
        if (c == ops[i]) return true;
    }
    return false;
}

bool isPunctuator(char c) {
    char punc[] = "(){},;:.#[]";
    for (int i = 0; punc[i] != '\0'; i++) {
        if (c == punc[i]) return true;
    }
    return false;
}

bool isNumber(string word) {
    for (int i = 0; i < word.length(); i++) {
        if (!isdigit(word[i]) && word[i] != '.') return false;
    }
    return true;
}

bool alreadyExists(string arr[], int size, string word) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == word) return true;
    }
    return false;
}

int main() {
    ifstream file("Read.txt"); // file containing C++ code
    if (!file) {
        cout << "Cannot open file!" << endl;
        return 1;
    }

    string word = "";
    string line;

    // arrays to store tokens
    string keywordsFound[100], identifiers[100], constants[100], operators[100], punctuators[100];
    int kf = 0, idf = 0, cf = 0, of = 0, pf = 0;

    while (getline(file, line)) {
        line += ' ';
        for (int i = 0; i < line.length(); i++) {
            char ch = line[i];

            if (isalnum(ch) || ch == '_') {
                word += ch;
            } else {
                if (word != "") {
                    if (isKeyword(word)) {
                        if (!alreadyExists(keywordsFound, kf, word))
                            keywordsFound[kf++] = word;
                    } else if (isNumber(word)) {
                        if (!alreadyExists(constants, cf, word))
                            constants[cf++] = word;
                    } else {
                        if (!alreadyExists(identifiers, idf, word))
                            identifiers[idf++] = word;
                    }
                    word = "";
                }

                if (isOperator(ch)) {
                    string temp(1, ch);
                    if (!alreadyExists(operators, of, temp))
                        operators[of++] = temp;
                } else if (isPunctuator(ch)) {
                    string temp(1, ch);
                    if (!alreadyExists(punctuators, pf, temp))
                        punctuators[pf++] = temp;
                }
            }
        }
    }

    cout << "=== Keywords ===" << endl;

    for (int i = 0; i < kf; i++) cout << keywordsFound[i] << " ";

    cout << "\n\n=== Identifiers ===" << endl;
    for (int i = 0; i < idf; i++) cout << identifiers[i] << " ";

    cout << "\n\n=== Constants ===" << endl;

    for (int i = 0; i < cf; i++) cout << constants[i] << " ";
    cout << "\n\n=== Operators ===" << endl;

    for (int i = 0; i < of; i++) cout << operators[i] << " ";

    cout << "\n\n=== Punctuators ===" << endl;

    for (int i = 0; i < pf; i++) cout << punctuators[i] << " ";
    cout << endl;

    return 0;
}
