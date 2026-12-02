#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int value) : data(value), next(nullptr) {}
};

class LinkedList {
private:
    Node* head = nullptr;

public:
    ~LinkedList() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    void push_front(int value) {
        Node* node = new Node(value);
        node->next = head;
        head = node;
    }

    void push_back(int value) {
        Node* node = new Node(value);

        if (head == nullptr) {
            head = node;
            return;
        }

        Node* current = head;
        while (current->next != nullptr) {
            current = current->next;
        }
        current->next = node;
    }

    bool remove(int value) {
        if (head == nullptr) return false;

        if (head->data == value) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return true;
        }

        Node* current = head;
        while (current->next != nullptr && current->next->data != value) {
            current = current->next;
        }

        if (current->next == nullptr) return false;

        Node* temp = current->next;
        current->next = temp->next;
        delete temp;
        return true;
    }

    bool contains(int value) const {
        for (Node* current = head; current != nullptr; current = current->next) {
            if (current->data == value) return true;
        }
        return false;
    }

    void print() const {
        for (Node* current = head; current != nullptr; current = current->next) {
            cout << current->data << " -> ";
        }
        cout << "nullptr\n";
    }
};

int main() {
    LinkedList list;

    list.push_front(20);
    list.push_front(10);
    list.push_back(30);

    list.print(); 

    list.remove(20);
    list.print(); 
    cout << boolalpha << list.contains(30) << '\n'; 
    return 0;
}