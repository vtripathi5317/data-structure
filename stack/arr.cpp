
#include <iostream>
using namespace std;

struct stk {
    int arr[100];
    int top = -1;
    int size = 100;

    void push(int x) {
        if (top == size - 1) {
            cout << "Stack Overflow";
            return;
        }
        top++;
        arr[top] = x;
    }

    void pop() {
        if (top == -1) {
            cout << "Stack Underflow";
            return;
        }
        top--;
    }

    int peek() {
        if (top == -1) {
            cout << "Stack is Empty";
            return -1;
        }
        return arr[top];
    }
};

int main() {
    stk s;

    s.push(20);
    s.pop();
    s.push(3);

    cout << s.peek();

    return 0;
}
