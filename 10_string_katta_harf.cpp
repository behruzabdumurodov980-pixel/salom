// 10-savol: stringda barcha harflarni katta harfga o'tkazing.
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s = "salom dunyo";

    for (size_t i = 0; i < s.length(); i++) {
        s[i] = toupper((unsigned char)s[i]);
    }

    cout << "Katta harflarda: " << s << endl;
    return 0;
}
