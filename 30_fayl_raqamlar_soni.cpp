// 30-savol: Fayldagi raqamlar sonini aniqlang.
#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

int main() {
    ofstream out("test.txt");
    out << "Salom 123 Dunyo 456!";
    out.close();

    ifstream in("test.txt");
    char ch;
    int count = 0;

    while (in.get(ch)) {
        if (isdigit((unsigned char)ch)) count++;
    }
    in.close();

    cout << "Raqamlar soni: " << count << endl;
    return 0;
}
