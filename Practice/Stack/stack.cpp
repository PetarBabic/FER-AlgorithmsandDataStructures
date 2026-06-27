#include <iostream>

using namespace std;

template <class T>
struct element
{
    T value;
    element *next;
};


template <class T>
class Stack {
    private:
        element<T> *head = nullptr;

    public:
        void push(T value) {
            element<T> *newElement = new element<T>;
            newElement->value = value;
            if(head == nullptr){
                this->head = newElement;
                //this->head = nullptr;
            }
            else {
                newElement->next = this->head;
                this->head = newElement;
            }
        }
        T peek() {
            if(head == nullptr)
                return NULL;
            return head->value;
        }
        T pop() {
            if(head == nullptr)
                return NULL;

            T value = head->value;
            head = head->next;

            return value;
        }
        void print() {
            element<T> *tmp = head;

            for(; tmp; tmp = tmp->next)
                cout << tmp->value << " ";
            cout << endl;
        }
};

template <class T>
void copyStack(Stack<T> *stack1, Stack<T> *stack2) {
    Stack<T> tmp;

    for(; (*stack1).peek(); tmp.push((*stack1).pop())) ;

    while(tmp.peek()) {
        (*stack1).push(tmp.peek());
        (*stack2).push(tmp.pop());
    }
}

template <class T>
void copyStackRec(Stack<T> *stack1, Stack<T> *stack2, Stack<T> *tmp) {   
    if(!stack1->peek())
        return;
        
    T top = stack1->pop();
    copyStackRec(stack1, stack2, tmp);

    stack1->push(top);
    stack2->push(top);
}

int main()
{
    Stack<int> stack;
    Stack<int> stack2;
    Stack<int> tmp;

    stack.push(1);
    stack.push(2);
    stack.push(3);


    copyStackRec(&stack, &stack2, &tmp);
    //tmp.print();
    stack.print();
    stack2.print();

    return 0;
}
