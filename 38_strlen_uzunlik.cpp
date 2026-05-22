// 38-savol: strlen() yordamida satr uzunligini toping.
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char s[] = "Salom Dunyo";
    int uzunlik = strlen(s);

    cout << "Satr:    " << s << endl;
    cout << "Uzunlik: " << uzunlik << endl;

    return 0;
}
