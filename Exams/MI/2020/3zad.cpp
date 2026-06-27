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

        void kopirajParne(List<T> &dstList){
            ListElement<T> *tmp = head;
            T *polje;
            int i = 0;
            while(tmp) {
                if(tmp->data % 2 == 0) {
                    polje[i] = tmp->data;
                    i++;
                }
                tmp = tmp->next;
            }
            
            for(int j = i - 1; j >= 0; j--)
                dstList.insert(polje[j]);
        }
};

int main(int argc, char const *argv[])
{
    //5 -> 4 -> 7 -> 1 -> 6 -> 8 -> 2 -> 3
    List<int> lista;
    List<int> lista2;

    lista.insert(3);
    lista.insert(2);
    lista.insert(8);
    lista.insert(6);
    lista.insert(1);
    lista.insert(7);
    lista.insert(4);
    lista.insert(5);

    lista.kopirajParne(lista2);

    return 0;
}
