// 41-savol: string replace() bilan harfni almashtiring.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "Salom Dunyo";

    // 'a' harfini 'A' bilan almashtirish
    for (size_t i = 0; i < s.length(); i++) {
        if (s[i] == 'a') {
            s.replace(i, 1, "A");
        }
    }

    cout << "Natija: " << s << endl;
    return 0;
}
