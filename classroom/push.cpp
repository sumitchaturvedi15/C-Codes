#include <iostream>
#include <vector>

using namespace std;

class Stack {
private:
    vector<int> elements;

public:
    void push(int value) {
        elements.push_back(value);
        cout << "Pushed: " << value << endl;
    }

    void pop() {
        if (!isEmpty()) {
            int popped = elements.back();
            elements.pop_back();
            cout << "Popped: " << popped << endl;
        } else {
            cout << "Stack is empty. Cannot pop." << endl;
        }
    }

    void display() {
        if (!isEmpty()) {
            cout << "Stack elements: ";
            for (int i : elements) {
                cout << i << " ";
            }
            cout << endl;
        } else {
            cout << "Stack is empty." << endl;
        }
    }

    bool isEmpty() {
        return elements.empty();
    }
};

int main() {
    Stack stack;
    int choice, value;

    while (true) {
        cout << "Stack Menu:" << endl;
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Display" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                stack.push(value);
                break;
            case 2:
                stack.pop();
                break;
            case 3:
                stack.display();
                break;
            case 4:
                cout << "Exiting program." << endl;
                return 0;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    }

    return 0;
}