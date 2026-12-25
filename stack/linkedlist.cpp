
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = NULL;
    }
};

struct Stack {
    int size = 0;
    Node* top = NULL;

    void push(int x) {
        Node* temp = new Node(x);
        temp->next = top;
        top = temp;
        size++;
    }

    void pop() {
        if (top == NULL) {
            cout << "Stack Underflow";
            return;
        }

        Node* temp = top;
        top = top->next;
        delete temp;
        size--;
    }

    int peek() {
        if (top == NULL) {
            cout << "Stack is Empty";
            return -1;
        }
        return top->data;
    }
};

int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << s.peek() << endl;

    s.pop();

    cout << s.peek() << endl;

    return 0;
}
