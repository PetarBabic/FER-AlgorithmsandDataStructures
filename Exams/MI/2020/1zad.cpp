#include <iostream>

using namespace std;

void ispisiVeci(int A[], int m, int B[], int n) { 
    if(m != n) {
        if(m < n){
            n--;
            cout << " - " << B[n] << " " << B[n] << endl;
        }
        else{
            m--;
            cout << " " << A[m] << " " << A[m] << " - " << endl;
        }
    }
    else {
        m--;
        n--;
        if(A[m] > B[n])
            cout << " " << A[m] << " " << A[m] << " " << B[n] << endl;
        else
            cout << " " << A[m] << " " << B[n] << " " << B[n] << endl;
    }

    if(m > 0 || n > 0)
        ispisiVeci(A, m, B, n);
}

int main() {
    int A[] = {2, 4, 1, 3};
    int B[] = {4, 4, 8};

    ispisiVeci(A, 4, B, 3);
}