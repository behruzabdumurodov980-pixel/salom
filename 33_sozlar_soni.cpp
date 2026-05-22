// 33-savol: stringda so'zlarni sanang.
#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main() {
    string s = "Men dasturlashni yaxshi ko'raman";
    stringstream ss(s);
    string sozlar;
    int count = 0;

    while (ss >> sozlar) {     // probel orqali ajratiladi
        count++;
    }

    cout << "So'zlar soni: " << count << endl;
    return 0;
}
