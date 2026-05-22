// 21-savol: substringni find() bilan toping.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s   = "Men C++ tilini o'rganaman";
    string sub = "C++";

    size_t pos = s.find(sub);
    if (pos != string::npos) {
        cout << "'" << sub << "' topildi, pozitsiya: " << pos << endl;
    } else {
        cout << "Topilmadi" << endl;
    }

    return 0;
}
