#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    for (int i = 0; i < s.size(); i++) {
        // Проверяем начало числа: цифра или минус перед цифрой
        if (isdigit(s[i]) ||
            (s[i] == '-' && i + 1 < s.size() && isdigit(s[i + 1])) ||
            (s[i] == '.' && i + 1 < s.size() && isdigit(s[i + 1]))) {

            string num;

            // Собираем число
            while (i < s.size() && (isdigit(s[i]) || s[i] == '.' || s[i] == '-')) {
                num += s[i++];
            }

            // Проверяем суффикс
            if (i < s.size() && (s[i] == 'f' || s[i] == 'F' || s[i] == 'l' || s[i] == 'L')) {
                num += s[i++];
            }

            // Определяем тип
            if (num.find('.') != string::npos) {
                if (num.back() == 'f' || num.back() == 'F') cout << num << " float" << endl;
                else cout << num << " double" << endl;
            }
            else {
                if (num.back() == 'l' || num.back() == 'L') cout << num << " long" << endl;
                else {
                    long long n = stoll(num);
                    if (n > 2147483647 || n < -2147483648) cout << num << " long" << endl;
                    else cout << num << " int" << endl;
                }
            }

            i--;
        }
    }

    return 0;
}