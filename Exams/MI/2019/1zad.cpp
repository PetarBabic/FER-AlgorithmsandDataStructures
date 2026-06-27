#include <iostream>
#include <string.h>

using namespace std;

bool podnizUNizu(string niz, string podniz, int pocetak) {
    if (podniz[0] == '\0') 
        return true;
    else if (niz[pocetak] == podniz[0]) 
        return podnizUNizu(niz, podniz.substr(1), pocetak + 1);
    else return false;
}

int main() {
    string rec = "Dobar dan!";
    string podniz = "dan";

    cout << podnizUNizu(rec, podniz, 6);
}