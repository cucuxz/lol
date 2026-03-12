#include <iostream>
#include <string>

using namespace std;

// Функция удаляет всё кроме букв (русские и латинские) и пробелов
string removePunctuation(const string& str) {
    string result;

    for (size_t i = 0; i < str.size(); ) {
        unsigned char c = str[i];

        // Если это ASCII буква или пробел
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || c == ' ') {
            result += c;
            i++;
        }
        // Проверка на русскую букву в UTF-8 (2 байта)
        else if (c >= 0xC0 && c <= 0xDF && i + 1 < str.size()) {
            // Берём два байта как один символ
            unsigned char next = str[i+1];
            // Это кириллица
            result += c;
            result += next;
            i += 2;
        }
        else {
            // Пропускаем все остальные символы
            i++;
        }
    }

    return result;
}

int main() {
    string input;
    cout << "Введите строку: ";
    getline(cin, input);

    cout << removePunctuation(input) << endl;

    return 0;
}