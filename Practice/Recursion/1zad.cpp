#include <iostream>

using namespace std;

int main(int argc, char const *argv[])
{
    kvazi_binomni(1, 2);
    return 0;
}

int kvazi_binomni(int n, int m) { 
    if(n == m || m == 0)
        return 1;
    if(n < 0 || m > n)
        return 0;
    else
        return kvazi_binomni(n - 1, m - 1) + m * kvazi_binomni(n - 1, m + 1);
}
