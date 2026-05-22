// 15-savol: string length()siz uzunlik toping.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "Salom Dunyo";
    int uzunlik = 0;

    for (char c : s) {       // har bir belgini sanaymiz
        (void)c;
        uzunlik++;
    }

    cout << "Uzunlik: " << uzunlik << endl;
    return 0;
}
