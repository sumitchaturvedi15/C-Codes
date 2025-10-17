#include <bits/stdc++.h>
using namespace std;

class Stack {
private:
    int* arr;
    int topIndex;
    int capacity;

public:
    Stack(int n) {
        topIndex = -1;
        capacity = n;
        arr = new int[capacity]; 
    }

    void push(int x) {
        if (topIndex == capacity - 1) {
            cout << "Stack overflow\n";
            return;
        }
        arr[++topIndex] = x;
    }

    int size() const {
        return topIndex + 1;
    }

    void pop() {
        if (topIndex == -1) {
            cout << "Stack underflow\n";
            return;
        }
        topIndex--;
    }

    int top() const {
        if (topIndex == -1) {
            cout << "Stack is empty\n";
            return -1;  // Return a sentinel value for an empty stack
        }
        return arr[topIndex];
    }

    ~Stack() {
        delete[] arr;
    }
};

int main() {
    Stack s(5);  // Define the stack with a size
    s.push(10);
    s.push(5);
    s.push(4);
    s.push(3);
    s.push(2);

    cout << s.top() << " ";
    s.pop();
    cout << s.top() << " ";
    s.pop();
    cout << s.top() << " ";
    s.push(99);
    cout << s.top() << " ";

    return 0;
}
