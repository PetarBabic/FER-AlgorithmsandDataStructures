#include <iostream>

using namespace::std;

template<class T> struct Node {
    T value;
    Node *left;
    Node *right;
};

template<class T> class Tree {
    private:
        Node<T> root;

        bool searchInternal(T value, Node<T> *ptr) {
            if(ptr != nullptr) {
                if(value > ptr->value)
                    return searchInternal(value, ptr->right);
                else if(value < ptr->value)
                    return searchInternal(value, ptr->left);
                else 
                    return true;
            }
            return false;
        }
        bool insertInternal(T value, Node<T> *ptr) {
            if(ptr != nullptr) {
                if(value > ptr->value) {
                    if(ptr->right != nullptr)
                        return insertInternal(value, ptr->right);
                    else {
                        Node<T> *tmp = new Node<T>;
                        tmp->value = value;
                        ptr->right = tmp;

                        return true;
                    }
                }
                else if(value < ptr->value) {
                    if(ptr->left != nullptr)
                        return insertInternal(value, ptr->left);
                    else {
                        Node<T> *tmp = new Node<T>;
                        tmp->value = value;
                        ptr->left = tmp;
                        
                        return true;
                    }
                }
            }
        }
        bool removeInternal(T value, Node<T> *ptr) {
            if(ptr->value != value)
                removeInternal(value, value > ptr->value ? ptr->right: ptr->left);
            else if(ptr->left == nullptr && ptr->right == nullptr) {
                delete ptr;
            }
            else {
                ptr->value = findLastLeftNodeInRightSubTree(ptr->right);
            }

            return true;
        }
        T findLastLeftNodeInRightSubTree(Node<T> *ptr) {
            if(ptr->left != nullptr) {
                T tmp = ptr->left->value;
                delete ptr->left;
                ptr->left = nullptr;
                return tmp;
            }
            if(ptr->right == nullptr) {
                ptr = (ptr->left == nullptr) ? ptr: ptr->left;
                T tmp = ptr->value;
                delete ptr;
                return tmp;
            }
            return findLastLeftNodeInRightSubTree(ptr->right);
        }
        T findMin(Node<T> *ptr) {
            if(ptr->left == nullptr)
                return ptr->value;
            return findMin(ptr->left);
        }
        T findMax(Node<T> *ptr) {
            if(ptr->right == nullptr)
                return ptr->value;
            return findMax(ptr->right);
        }

    public:
        Tree(T value) {
            root.value = value;
            root.left = nullptr;
            root.right = nullptr;
        }

        bool insert(T value) {
            return search(value) ? false : insertInternal(value, &root);
        }  

        bool remove(T value) {
            return search(value) ? removeInternal(value, &root) : false;
        }

        bool search(T value) {
            return searchInternal(value, &root);
        }
        
        T min() {
            return findMin(&root);
        }

        T max() {
            return findMax(&root);
        }
};

int main(int argc, char const *argv[]) {
    Tree<int> tree(4);

    cout << tree.insert(2) << endl;
    cout << tree.insert(1) << endl;
    cout << tree.insert(0) << endl;
    cout << tree.insert(10) << endl;
    cout << tree.insert(11) << endl;
    cout << tree.insert(9) << endl;
    cout << tree.insert(12) << endl;

    cout << tree.remove(4) << endl;
    cout << tree.search(4) << endl;

    // Tree<int> tree(5);

    // cout << "3 " << tree.insert(3) << endl;
    // cout << "1 " << tree.insert(1) << endl;
    // cout << "4 " << tree.insert(4) << endl;
    // cout << "7 " << tree.insert(7) << endl;
    // cout << "6 " << tree.insert(6) << endl;

    // cout << tree.remove(5) << endl;

    // cout << "Min: " << tree.min() << endl;
    // cout << "Max: " << tree.max() << endl;

    return 0;
}
