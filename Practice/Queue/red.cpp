#include <iostream>

using namespace std;

template <class T>
struct element {
    T value;
    element<T> *next;
};

template <class T>
class DynamicRow {
    private:
        element<T> *read = nullptr;
        element<T> *write = nullptr;
    public: 
        void enqueue(T value) {
            element<T> *el = new element<T>;
            el->value = value;
            el->next = nullptr;

            if(write == nullptr)
                read = el;
            else
                write->next = el;
            
            write = el;
        }
        T dequeue() {
            if(read == nullptr)
                return NULL;
            T val = read->value;
            read = read->next;
            if(read == nullptr)
                write = nullptr;
            return val;
        }

        void print() {
            element<T> *p = read;
            for(; p; p = p->next)
                cout << p->value << " ";
            cout << endl;
        }
};

template <class T>
class ArrayRow {
        private:
            T *row;
            int n, read, write;

        public:
            ArrayRow(int n) {
                this->n = n;
                row = new T[n];
                read = 0;
                write = 0;
            }
            void enqueue(T value) {
                if(write == read) {
                    row[write] = value;
                    write = (write + 1) % n;
                    return;
                }
                if((write) % n == read)
                    return;
                row[write] = value;
                write = (write + 1) % n;
            }
            T dequeue() {
                if(read == write)
                    return NULL;

                T val = row[read];
                read = (read + 1) % n;
                return val;
            }
            void print() {
                for(int i = 0; i <= n; i++)
                    cout << row[i] << " ";
                cout << endl;
            }
};

int main(int argc, char const *argv[])
{
    DynamicRow<int> drow;
    ArrayRow<int> arow(3);
    

    drow.enqueue(1);
    drow.enqueue(3);
    drow.enqueue(2);    

    drow.print();
    drow.dequeue();
    drow.dequeue();
    drow.dequeue();
    drow.dequeue();
    drow.print();
    drow.enqueue(1);
    drow.enqueue(3);
    drow.enqueue(2);   
    drow.print();

    arow.enqueue(1);
    arow.enqueue(3);
    arow.enqueue(2);     
    arow.print();
    return 0;
}
