#include <iostream>
#include <stack>

using  namespace std;

struct node {
    int value;
    shared_ptr<node> ptrL = nullptr;
    shared_ptr<node> ptrR = nullptr;

    node(int value): value(value) {};
    node() {}
};

class BinaryTree {
    public:
        shared_ptr<node> root = make_shared<node>();

        BinaryTree() {
            shared_ptr<node> root(new node);
        }

        void fillExample() {
            shared_ptr<node> tmp(new node);

//            root->value = 3;
//            tmp->value = 1;
//            root->ptrL = tmp;
//
//            tmp = make_shared<node>(5);
//            root->ptrR = tmp;
//
//            tmp = make_shared<node>(0);
//            root->ptrL->ptrL = tmp;
//
//            tmp = make_shared<node>(2);
//            root->ptrL->ptrR = tmp;
//
//            tmp = make_shared<node>(7);
//            root->ptrR->ptrR = tmp;
//            tmp = make_shared<node>(9);
//            root->ptrR->ptrR->ptrR = tmp;
            root->value = 12;
            tmp->value = 5;
            root->ptrL = tmp;

            tmp = make_shared<node>(7);
            root->ptrR = tmp;

            tmp = make_shared<node>(6);
            root->ptrL->ptrL = tmp;

            tmp = make_shared<node>(1);
            root->ptrL->ptrR = tmp;

            tmp = make_shared<node>(8);
            root->ptrR->ptrR = tmp;

            tmp = make_shared<node>(9);
            root->ptrL->ptrL->ptrL = tmp;

            tmp = make_shared<node>(4);
            root->ptrL->ptrL->ptrR = tmp;

            tmp = make_shared<node>(0);
            root->ptrL->ptrR->ptrR = tmp;
        }

        //ZI - 2023
        bool odrediPut(stack<int>& put, const int& el) {
            return odrediPut(put, el, root);
        }
        //ZI - 2020
        void zamjeniSMax() {
            zamjeniSMax(root);
        }

        //ZI - 2021
        int brJednoDijete() {
            return brJednoDijete(root, 0);
        }

        //LJIR - 2023
        int brojParnihPotomaka() {
            return brojParnihPotomaka(root, 0);
        }

    private:
        bool odrediPut(stack<int>& put, const int& el, shared_ptr<node> nextElement) {
            if(nextElement->value == el) {
                put.push(nextElement->value);
                return true;
            }
            if(nextElement->ptrL != nullptr) {
                if(odrediPut(put, el, nextElement->ptrL)) {
                    put.push(nextElement->value);
                    return true;
                }
            }
            if(nextElement->ptrR != nullptr) {
                if(odrediPut(put, el, nextElement->ptrR)) {
                    put.push(nextElement->value);
                    return true;
                }
            }

            return false;
        }

        int zamjeniSMax(shared_ptr<node> &element) {
            if(element->ptrL != nullptr) {
                int num = zamjeniSMax(element->ptrL);
                if(num > element->value)
                    element->value = num;
            }
            if(element->ptrR != nullptr) {
                int num = zamjeniSMax(element->ptrR);
                if(num > element->value)
                    element->value = num;
            }

            return element->value;
        }

        int brJednoDijete(shared_ptr<node> &element, int num) {
            int node = 0;
            if(element->ptrR != nullptr) {
                node++;
                num = brJednoDijete(element->ptrR, num);
            }
            if(element->ptrL != nullptr) {
                node++;
                num = brJednoDijete(element->ptrL, num);
            }
            return node % 2 + num;
        }

        int brojParnihPotomaka(shared_ptr<node> &element, int num) {
            int potomaka = brojPotomaka(element, 0);
            if(potomaka % 2 == 0 && potomaka != 0)
                num++;

            if(element->ptrR != nullptr) {
                num = brojParnihPotomaka(element->ptrR, num);
            }
            if(element->ptrL != nullptr) {
                num = brojParnihPotomaka(element->ptrL, num);
            }

            return num;
        }

        int brojPotomaka(shared_ptr<node> &element, int num) {
            if(element->ptrR != nullptr) {
                num = brojPotomaka(element->ptrR, ++num);
            }
            if(element->ptrL != nullptr) {
                num = brojPotomaka(element->ptrL, ++num);
            }

            return num;
        }
};

void printStack(stack<int> &stog) {
    while(!stog.empty()) {
        cout << stog.top() << " ";
        stog.pop();
    }
}

int main() {
    BinaryTree bTree;
    bTree.fillExample();

    //bTree.zamjeniSMax();

    cout << bTree.brojParnihPotomaka() << endl;

    return 0;
}

