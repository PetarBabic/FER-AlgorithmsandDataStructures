#include <iostream>

using namespace std;

int provjeri_sortiranost(int *niz, int n) {
    n--;

    if(n == 0)
        return 1;

    if(niz[n] >= niz[n - 1])
        provjeri_sortiranost(niz, n);
    else
        return 0;
}

int main() {
    int a[] = {1, 2, 3};

    cout << provjeri_sortiranost(a, 3);
}