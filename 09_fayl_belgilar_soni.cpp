// 9-savol: Fayldagi belgilar sonini hisoblang.
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream out("test.txt");
    out << "Salom Dunyo!";
    out.close();

    ifstream in("test.txt");
    char ch;
    int count = 0;

    while (in.get(ch)) {
        count++;             // har bir belgini sanaymiz
    }
    in.close();

    cout << "Belgilar soni: " << count << endl;
    return 0;
}
