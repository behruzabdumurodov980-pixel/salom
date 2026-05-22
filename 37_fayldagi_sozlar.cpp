// 37-savol: Fayldagi so'zlarni alohida chiqaring.
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream out("matn.txt");
    out << "Salom dunyo C++ dasturlash";
    out.close();

    ifstream in("matn.txt");
    string sozlar;
    int n = 1;

    cout << "Fayldagi so'zlar:" << endl;
    while (in >> sozlar) {
        cout << n++ << ". " << sozlar << endl;
    }
    in.close();

    return 0;
}
