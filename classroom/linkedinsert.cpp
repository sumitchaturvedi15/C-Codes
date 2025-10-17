#include <iostream>

// Define a Node class for the linked list
class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

// Define a LinkedList class
class LinkedList {
public:
    Node* head;

    LinkedList() {
        head = nullptr;
    }

    // Function to insert a node at the end of the linked list
    void insertAtEnd(int value) {
        Node* newNode = new Node(value);
        if (head == nullptr) {
            head = newNode;
        } else {
            Node* current = head;
            while (current->next != nullptr) {
                current = current->next;
            }
            current->next = newNode;
        }
    }

    // Function to insert a node at a specific position in the linked list
    void insertAtPosition(int value, int position) {
        if (position < 0) {
            std::cout << "Invalid position." << std::endl;
            return;
        }

        Node* newNode = new Node(value);

        if (position == 0) {
            newNode->next = head;
            head = newNode;
            return;
        }

        Node* current = head;
        int currentPosition = 0;

        while (current != nullptr && currentPosition < position - 1) {
            current = current->next;
            currentPosition++;
        }

        if (current == nullptr) {
            std::cout << "Position out of bounds." << std::endl;
            delete newNode;
            return;
        }

        newNode->next = current->next;
        current->next = newNode;
    }

    // Function to display the linked list
    void display() {
        Node* current = head;
        while (current != nullptr) {
            std::cout << current->data << " -> ";
            current = current->next;
        }
        std::cout << "nullptr" << std::endl;
    }
};

int main() {
    LinkedList list;

    int n;
    std::cout << "Enter the number of elements: ";
    std::cin >> n;

    for (int i = 0; i < n; i++) {
        int value;
        std::cout << "Enter element " << i + 1 << ": ";
        std::cin >> value;
        list.insertAtEnd(value);
    }

    std::cout << "Linked List: ";
    list.display();

    int position, value;
    std::cout << "Enter position to insert: ";
    std::cin >> position;
    std::cout << "Enter value to insert: ";
    std::cin >> value;

    list.insertAtPosition(value, position);

    std::cout << "Linked List after insertion: ";
    list.display();

    return 0;
}