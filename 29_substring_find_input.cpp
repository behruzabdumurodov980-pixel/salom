// 29-savol: stringda substringni find() bilan toping (foydalanuvchi kiritadi).
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "Dasturlash juda qiziq";
    string sub;
    cout << "Qidiriladigan so'zni kiriting: ";
    cin >> sub;

    size_t pos = s.find(sub);
    if (pos != string::npos) {
        cout << "Topildi, pozitsiya: " << pos << endl;
    } else {
        cout << "Topilmadi" << endl;
    }

    return 0;
}
