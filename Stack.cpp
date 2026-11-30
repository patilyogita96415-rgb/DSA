#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<int> values;
    int choice, number;

    do {
        cout << "\n1. Push\n2. Pop\n3. Peek\n4. Check if empty\n5. Display\n0. Exit\n";
        cout << "Choose an operation: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter a number: ";
                cin >> number;
                values.push(number);
                break;

            case 2:
                if (values.empty()) {
                    cout << "Stack is empty.\n";
                } else {
                    cout << "Removed: " << values.top() << '\n';
                    values.pop();
                }
                break;

            case 3:
                if (values.empty()) {
                    cout << "Stack is empty.\n";
                } else {
                    cout << "Top: " << values.top() << '\n';
                }
                break;

            case 4:
                cout << (values.empty() ? "Stack is empty.\n" : "Stack is not empty.\n");
                break;

            case 5: {
                if (values.empty()) {
                    cout << "Stack is empty.\n";
                } else {
                    stack<int> copy = values; // Display without changing the original
                    cout << "Top to bottom: ";
                    while (!copy.empty()) {
                        cout << copy.top() << ' ';
                        copy.pop();
                    }
                    cout << '\n';
                }
                break;
            }

            case 0:
                cout << "Goodbye!\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }
    } while (choice != 0);

    return 0;
}