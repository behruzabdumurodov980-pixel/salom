// 19-savol: stringda berilgan so'zni replace() bilan almashtiring.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "Men dasturlashni yaxshi ko'raman";
    string eski = "yaxshi";
    string yangi = "juda";

    size_t pos = s.find(eski);
    if (pos != string::npos) {
        s.replace(pos, eski.length(), yangi);
    }

    cout << "Natija: " << s << endl;
    return 0;
}
