#include <iostream>

using namespace std;

void okreni_oduzmi(int *polje, int n){
    n--;
    cout << polje[n] - polje[0] << " ";
    if(n != 0)
        okreni_oduzmi(polje, n);
}

int main(int argc, char const *argv[])
{
    int A[] = { 2, 6, 8, 11, -3, 100 };

    okreni_oduzmi(A, 5);

    return 0;
}