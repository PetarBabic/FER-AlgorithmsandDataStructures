#include <iostream>
using namespace std;

int poljeEkstrema2(int *polje, int n) {   
    if(n <= 2)
        return 1;

    if(polje[n] < polje [n - 1] && polje[n - 1] > polje[n - 2] ||
        polje[n] > polje[n - 1] && polje[n - 1] < polje[n - 2])
            poljeEkstrema2(polje, n - 1);
    else
        return 0;
}

int poljeEkstrema(int *a, int n) {
if (n <= 2) {
return 1;
}
int uv1, uv2;
if (poljeEkstrema(a, n - 1) == 1) {
uv1 = (a[n - 3] < a[n - 2]) && (a[n - 2] > a[n - 1]);
uv2 = (a[n - 3] > a[n - 2]) && (a[n - 2] < a[n - 1]);
if (uv1 || uv2) {
return 1;
}
}
return 0;
}

int main() {
    int a[] = {1, 2, 1, 2, 2};

    cout << poljeEkstrema2(a, 4);
    

}