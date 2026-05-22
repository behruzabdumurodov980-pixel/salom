// 13-savol: strchr() bilan belgini toping.
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char s[] = "Salom Dunyo";
    char belgi = 'D';

    char* natija = strchr(s, belgi);

    if (natija != NULL) {
        cout << "'" << belgi << "' belgisi topildi, pozitsiya: "
             << (natija - s) << endl;
    } else {
        cout << "Belgi topilmadi" << endl;
    }

    return 0;
}
