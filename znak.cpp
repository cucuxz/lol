#include <iostream>
#include <string>

using namespace std;

string removePunctuation(const string& str) {
    string result;

    for (size_t i = 0; i < str.size(); ) {
        unsigned char c = str[i];

        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || c == ' ') {
            result += c;
            i++;
        }
        else if (c >= 0xC0 && c <= 0xDF && i + 1 < str.size()) {
            unsigned char next = str[i+1];
            result += c;
            result += next;
            i += 2;
        }
        else {dctv
            i++;
        }
    }

    return result;
}

int main() {
    string input;
    cout << "Ввепввруоподитfghjklе строку: ";
    getline(cin, input);

    cout << removePunctuation(input) << endl;

    return 0;
}