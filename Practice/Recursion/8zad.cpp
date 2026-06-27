#include <iostream>
#include <string.h>

using namespace std;

int provjeriZagrade(char *niz, int *zastavica) {
    if(*niz == '\0')
        return *zastavica == 0 ? 1 : 0;
    
    if(*niz == '[')
        (*zastavica) += 1;
    else if(*niz == ']')
         (*zastavica) -= 1;

    cout << *zastavica << " ";
    cout << *niz << endl;

    return provjeriZagrade(niz + 1, zastavica);   
}

int main() {
    char niz[] = "[[]]";

    int zastavica = 0;

    cout << provjeriZagrade(niz, &zastavica);
}