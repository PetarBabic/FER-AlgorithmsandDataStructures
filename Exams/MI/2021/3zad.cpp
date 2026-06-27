// Napisati rekurzivnu funkciju JumpSearchRec kojom se obavlja rekurzivno blokovsko traženje (eng. jump search)
// elementa u polju. Prototip funkcije JumpSearchRec i pozivajuća funkcija JumpSearch su zadani kôdom:
// bool JumpSearchRec(int A[], const size_t n, const size_t blockSize, const int &item);
// bool JumpSearch(int A[], const size_t n, const int &item) {
// return JumpSearchRec(A, n, sqrt(n), item);
// }
// Prilikom implementacije funkcije JumpSearchRec potrebno je koristiti već postojeću funkciju za slijedno traženje (ne
// treba ju zasebno implementirati) zadanu prototipom:
// bool LinearSearch(int A[], const size_t n, const int &item);
// Funkcija JumpSearchRec treba biti ostvarena u složenosti O(n1/2), pri čemu je n broj elemenata polja u kojem se traži.
// Napomena: Funkcija mora biti implementirana rekurzivno; iterativna rješenja se neće priznavati. Funkcije
// JumpSearch i LinearSearch ne treba pisati, već ih se samo koristi.

#include <iostream>

using namespace std;

bool LinearSearch(int A[], const size_t n, const int& item) {
    for (int i = 0; i < n; i++) {
        if (A[i] == item) {
            return true;
        }
    }
    return false;
}

bool JumpSearchRec(int A[], const size_t n, const size_t blockSize, const int &item) {
    if(A[n - blockSize] > item)
        return JumpSearchRec(A, n - blockSize, blockSize, item);

    if(A[0] > item)
        return false;

    return LinearSearch(A + n - blockSize, 3, item);    
}

bool JumpSearch(int A[], const size_t n, const int &item) {
    return JumpSearchRec(A, n, sqrt(n), item);
}

int main()
{
    int A[] = {1, 2, 3, 4, 5, 7, 8, 9, 10, 11, 12};

    cout << JumpSearch(A, 12, 5);

    return 0;
}
