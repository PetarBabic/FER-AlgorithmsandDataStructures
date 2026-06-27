#include <iostream>

using namespace std;

template <class T>
struct Node {
    T value;
    Node<T> *left = nullptr;
    Node<T> *right = nullptr;
};

template <class T>
class Heap {
    public:
        Node<T> root;

        Heap() {}
        Heap(T *arr, int n) {
            root.value = *arr;

            Node<T> *higher = &root;
            Node<T> *lower = &root;

            for(int i = 1; i < n; i++) {
                if(lower->left == nullptr)
                    lower->left->value = *(arr + i);
                else if(lower->right == nullptr)
                    lower->right->value = *(arr + i);
                else {
                    higher = lower;
                    lower = lower->left;
                }
            }
        }
};

int main(int argc, char const *argv[])
{
    int arr[] = {1, 2, 3, 4, 5};

    Heap<int> heap(arr, 5);

    return 0;
}
