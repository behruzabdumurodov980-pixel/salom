// 36-savol: strchr() bilan belgini toping (foydalanuvchi kiritadi).
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char s[] = "Programming";
    char belgi;
    cout << "Qidiriladigan belgini kiriting: ";
    cin >> belgi;

    char* natija = strchr(s, belgi);

    if (natija != NULL) {
        cout << "Belgi topildi, pozitsiya: " << (natija - s) << endl;
    } else {
        cout << "Belgi topilmadi" << endl;
    }

    return 0;
}
