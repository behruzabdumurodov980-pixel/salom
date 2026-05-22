// 31-savol: stringni teskari qiling.
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string s = "Salom Dunyo";

    reverse(s.begin(), s.end());   // string'ni teskariga aylantirish

    cout << "Teskari: " << s << endl;
    return 0;
}
