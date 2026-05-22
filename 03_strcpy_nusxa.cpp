// 3-savol: strcpy() yordamida satr nusxasini oling.
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char src[] = "Salom Dunyo";
    char dest[50];

    strcpy(dest, src);       // src -> dest ga nusxalanadi

    cout << "Asl satr: " << src << endl;
    cout << "Nusxa:    " << dest << endl;

    return 0;
}
