// 4-savol: Fayldagi barcha harflar sonini aniqlang.
#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

int main() {
    // avval faylga matn yozamiz
    ofstream out("test.txt");
    out << "Salom Dunyo 123!";
    out.close();

    // endi harflarni sanaymiz
    ifstream in("test.txt");
    char ch;
    int count = 0;

    while (in.get(ch)) {
        if (isalpha((unsigned char)ch)) count++;   // faqat harflar
    }
    in.close();

    cout << "Harflar soni: " << count << endl;
    return 0;
}
