// 24-savol: strlen()siz satr uzunligini toping.
#include <iostream>
using namespace std;

int main() {
    char s[] = "Salom Dunyo";
    int uzunlik = 0;

    while (s[uzunlik] != '\0') {   // '\0' (null) belgisigacha
        uzunlik++;
    }

    cout << "Uzunlik: " << uzunlik << endl;
    return 0;
}
