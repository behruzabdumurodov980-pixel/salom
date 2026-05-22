// 20-savol: Fayldan matnni o'qib ekranga chiqaring.
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // misol uchun faylga matn yozamiz
    ofstream out("matn.txt");
    out << "Salom!\nBu fayldagi matn.\nC++ da fayl bilan ishlash.";
    out.close();

    // fayldan o'qish
    ifstream in("matn.txt");
    string qator;
    cout << "Fayl mazmuni:" << endl;
    while (getline(in, qator)) {
        cout << qator << endl;
    }
    in.close();

    return 0;
}
