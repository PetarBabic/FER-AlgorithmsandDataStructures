#include <iostream>

using namespace std;

template <class T> struct ListElement {
    T data;
    ListElement *next;
};

template <class T> class List {
    private:
        
        ListElement<T> *head = nullptr;

    public:
        bool insert(T data) { // umetanje na početak liste
            ListElement<T> *newElement = new (nothrow) ListElement<T>;
            if (newElement == nullptr)
                return false;
            newElement->data = data;
            newElement->next = head;
            head = newElement;
            return true;
        }

        void removeGreaterThan(T item) {
            ListElement<T> *p = head->next;

            if(head->data > item) {
                head = head->next;
            }

            while(p->next){
                if(p->next->data > item)
                    p->next = p->next->next;
                else
                    p = p->next;
            }


        }
        void print() {
            ListElement<T> *tmp = head;

            for(; tmp != nullptr; tmp = tmp->next) {
                cout << tmp->data << " ";
            }
        }

};

int main(int argc, char const *argv[])
{
    List<int> lista;
    lista.insert(3);
    lista.insert(2);
    lista.insert(8);
    lista.insert(6);
    lista.insert(1);
    lista.insert(7);
    lista.insert(4);
    lista.insert(5);

    lista.print();
    cout << endl;
    lista.removeGreaterThan(4);
    lista.print();


    return 0;
}


// [2] -> [3] -> [5] -> [1]