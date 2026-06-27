#include <iostream>

using namespace std;

template <class T> class Queue {
    private:
        template <class X> struct QueueElement {
            T data;
            QueueElement<X> *next;
        };
        QueueElement<T> *read = nullptr;
        QueueElement<T> *write = nullptr;

    public:
        bool enqueue(T data) {
            QueueElement<T> *newElement = new (nothrow) QueueElement<T>;
            if (newElement == nullptr)
                return false;
            newElement->next = nullptr;
            newElement->data = data;
            if (write == nullptr) {
                read = newElement;
            } else {
                write->next = newElement;
            }
            write = newElement;
            return true;
        }
        bool dequeue(T &data) {
            if (read == nullptr)
                return false;
            data = read->data;
            QueueElement<T> *tmp = read;
            read = read->next;
            if (read == nullptr)
                write = nullptr;
            delete tmp;
            return true;
        }
};

template <class T> class Stack {

    template <class X> struct StackElement {
        X item;
        StackElement<X> *next;
    };

   StackElement<T> *top = nullptr;

    public:
        Stack() {}
        bool push(T item) {
            StackElement<T> *newElement = new (nothrow) StackElement<T>;
            if (newElement == nullptr)
                return false;
            newElement->item = item;
            newElement->next = top;
            top = newElement;
            return true;
        }
        bool pop(T &item) {
            if (top == nullptr)
                return false;
            item = top->item;
            StackElement<T> *tmp = top;
            top = top->next;
            delete tmp;
            return true;
        }
};

//Red prije preuređenja: 
//IZLAZ -- 4, 1, 5, 7, 8, 2, 3, 9 -- ULAZ
// Za v = 5, red nakon preuređenja treba biti: 
//IZLAZ -- 4, 1, 2, 3, 5, 7, 8, 9 -- ULAZ

template <class T> void preurediRed (Queue<T>* q, T v) {
    Stack<T> *tmp = new Stack<T>;
    Stack<T> *manji = new Stack<T>;
    Stack<T> *veci = new Stack<T>;
    T value;

    while(q->dequeue(value)) {
        if(value >= v) {
            veci->push(value);
        }
        else
            manji->push(value);
    }

    while(manji->pop(value))
        tmp->push(value);
    while(tmp->pop(value))
        q->enqueue(value);

    while(veci->pop(value))
        tmp->push(value);
    while(tmp->pop(value))
        q->enqueue(value);
}

int main(int argc, char const *argv[])
{
    Queue<int> q;
    Queue<int> q2;
    int data;
    q.enqueue(4);
    q.enqueue(1);
    q.enqueue(5);
    q.enqueue(7);
    q.enqueue(8);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(9);

    preurediRed(&q, 5);

    while (q.dequeue(data))
        cout << data << " ";  
    cout << endl;  
    
    return 0;
}