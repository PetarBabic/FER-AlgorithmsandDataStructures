#include <iostream>

using namespace std;

template <class T>
struct MyAtom {
    T value;
    MyAtom<T> *ptr;
};

template <class T>  
class MyList {
    private: 
        MyAtom<T> *head = nullptr;

        void printRecInternal(MyAtom<T> *item) {
            if(item->ptr == nullptr)
                cout << item->value << endl;
            else {
                cout << item->value << " ";
            
                printRecInternal(item->ptr);
            }
        }

    public:

        void addFirst(T value) {
            MyAtom<T> *tmp = new MyAtom<T>;
            tmp->value = value;
            tmp->ptr = nullptr;

            if(this->head == nullptr) {
                this->head = tmp;
            }
            else {
                tmp->ptr = head;
                head = tmp;
            }
        }

        void addLast(T value) {
            MyAtom<T> *nextElement = new MyAtom<T>;
            nextElement->value = value;
            nextElement->ptr = nullptr;

            if(this->head == nullptr)
                this->head = nextElement;

            else {
                MyAtom<T> *p;
                for(p = head; p->ptr; p = p->ptr)
                ;

                p->ptr = nextElement;
            }
        }

        void print() {
            MyAtom<T> *p;
            for(p = head; p->ptr; p = p->ptr)
                cout << p->value << " ";

            cout << p->value << endl;
        }

        void printRec() {
            printRecInternal(head);
        }

        void addSorted(T value) {
            MyAtom<T> *next = new MyAtom<T>;
            next->value = value;
            next->ptr = nullptr;

            if(head == nullptr)
                head = next;
            else if(value <= head->value) {
                next->ptr = head;
                head = next;
            }
            else {
                MyAtom<T> *p = head;
                
                for(; p->ptr && value >= p->ptr->value; p = p->ptr) ;

                next->ptr = p->ptr;
                p->ptr = next;
            
            }
            
        }

        void addSortedDP(T value) {
            MyAtom<T> *next = new MyAtom<T>;
            next->value = value;
            next->ptr = nullptr;

            MyAtom<T> **p;
            for(p = &head; *p && (*p)->value >= value; p = &((*p)->ptr)) ;

            next->ptr = *p;
            *p = next;
        }

        void removeLast() {
            MyAtom<T> *p = head;

            for(; p->ptr->ptr; p = p->ptr) ;
            p->ptr = nullptr;
        }

        void removeFirst() {
            MyAtom<T> *p = head->ptr;
            head = p;
        }
};

int main() {
    MyList<int> list;
    MyList<int> list2;

    list.addSorted(5);
    list.addSorted(3);
    list.addSorted(7);
    list.addSorted(1);
    list.addSorted(2);

    list2.addSortedDP(5);
    list2.addSortedDP(3);
    list2.addSortedDP(7);
    list2.addSortedDP(1);
    list2.addSortedDP(2);

    list2.print();
    list2.removeLast();
    list2.removeLast();
    list2.removeFirst();
    list2.removeFirst();
    list2.print();

    return 0;
}