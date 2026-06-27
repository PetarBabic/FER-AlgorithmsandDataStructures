// Zadani su nizovi A i B duljine m i n, koji predstavljaju skupove cijelih brojeva (m je broj elemenata skupa A, a n je broj
// elemenata skupa B). Brojevi unutar nizova uzlazno su poredani. Napišite rekurzivnu funkciju jestPodskup koja će
// provjeriti je li skup B podskup skupa A. Ako je B prazan skup (tj. ako je n = 0), funkcija treba vratiti logičku istinu. Ako
// je skup A prazan (tj. ako je m = 0), onda funkcija treba vratiti logičku laž. Vrijeme izvođenja funkcije treba biti O(m).
// Prototip funkcije je:
// bool jestPodskup(int A[], int B[], int m, int n);
// Primjeri:
// A = {1, 2, 4, 6, 7, 9}, B = {1, 4, 9} → B je podskup skupa A (funkcija treba vratiti logičku istinu)
// A = {1, 2, 4, 6, 7, 9}, B = {1, 4, 10} → B nije podskup skupa A (funkcija treba vratiti logičku laž)

#include <iostream>

using namespace std;

bool jestPodskup(int A[], int B[], int m, int n) {
    if(n == 0)
        return true;
    if(m == 0)
        return false;

    if(B[n--] > A[m--])
        return false;
    else if(B[n--] == A[m--]) {
        m--;
        n--;
        return true;
    }
    else
        m--;

    jestPodskup(A, B, --m, --n);
}

int main(int argc, char const *argv[])
{
    int A[] = {1, 2, 4, 6, 7, 9};
    int B[] = {2, 4, 9};

    cout << jestPodskup(A, B, 6, 3);
    return 0;
}
