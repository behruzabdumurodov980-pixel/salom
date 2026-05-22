// 42-savol: Fayldagi barcha matnni katta harfga o'tkazing.
#include <iostream>
#include <fstream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    // misol matnni faylga yozish
    ofstream out("matn.txt");
    out << "salom dunyo c++ dasturlash";
    out.close();

    // fayldan o'qish
    ifstream in("matn.txt");
    string mazmun, qator;
    while (getline(in, qator)) {
        mazmun += qator + "\n";
    }
    in.close();

    // katta harfga o'tkazish
    for (size_t i = 0; i < mazmun.length(); i++) {
        mazmun[i] = toupper((unsigned char)mazmun[i]);
    }

    // qaytadan faylga yozish
    ofstream out2("matn.txt");
    out2 << mazmun;
    out2.close();

    cout << "Katta harfga o'tkazilgan matn:" << endl;
    cout << mazmun;

    return 0;
}
