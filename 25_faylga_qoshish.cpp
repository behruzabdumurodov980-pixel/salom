// 25-savol: Faylga matn yozib, oxiriga qo'shing.
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // birinchi yozish
    ofstream out("matn.txt");
    out << "Birinchi qator\n";
    out.close();

    // append (ios::app) rejimida ochib, oxiriga qo'shamiz
    ofstream app_out("matn.txt", ios::app);
    app_out << "Qo'shilgan qator\n";
    app_out.close();

    // tekshirish uchun o'qish
    ifstream in("matn.txt");
    string qator;
    cout << "Fayl mazmuni:" << endl;
    while (getline(in, qator)) {
        cout << qator << endl;
    }
    in.close();

    return 0;
}
