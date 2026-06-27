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

template <class T> Queue<T> *split(Queue<T>* q) {
    //Q ostaju parni
    //funkcija vraca red s neparnim
    int tmp;
    Queue<T> *parni = new Queue<T>();
    Queue<T> *neparni = new Queue<T>();

    int i = 1;

    while(q->dequeue(tmp)) {
        if(i % 2 == 0){
            parni->enqueue(tmp);
        }
        else{
            neparni->enqueue(tmp);
        }
        i++;
    }

    while(parni->dequeue(tmp)) 
        q->enqueue(tmp);

    return neparni;
}

int main(int argc, char const *argv[])
{
    Queue<int> q;
    Queue<int> q2;
    int data;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(5);
    q.enqueue(6);

    q2 = *split(&q);

    while (q.dequeue(data))
        cout << data << " ";  
    cout << endl; 

    while (q2.dequeue(data))
        cout << data << " ";  
    
    return 0;
}
