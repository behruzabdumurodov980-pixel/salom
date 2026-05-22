// 14-savol: Faylga 10 ta son yozib, qayta o'qing.
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    // faylga yozish
    ofstream out("sonlar.txt");
    for (int i = 1; i <= 10; i++) {
        out << i << " ";
    }
    out.close();

    // fayldan o'qish
    ifstream in("sonlar.txt");
    int son;
    cout << "Fayldagi sonlar: ";
    while (in >> son) {
        cout << son << " ";
    }
    cout << endl;
    in.close();

    return 0;
}
