#include <iostream>
#include <cstring>
#include "src.hpp"

using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        int op;
        cin >> op;

        if (op == 1) {
            string s1, s2;
            cin >> s1 >> s2;

            // Create mutable copy of s1
            char *str = new char[s1.length() + 1];
            strcpy(str, s1.c_str());

            // Create mutable copy of s2
            char *delim = new char[s2.length() + 1];
            strcpy(delim, s2.c_str());

            // First call with the string
            char *token = strtok(str, delim);

            // Continue tokenizing with nullptr
            while (token != nullptr) {
                cout << token << endl;
                token = strtok(nullptr, delim);
            }

            delete[] str;
            delete[] delim;
        }
    }

    return 0;
}
