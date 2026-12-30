#include <iostream>
#include <stack>
using namespace std;

void displayStack(stack<int> values) {
    if (values.empty()) {
        cout << "Stack is empty.\n";
        return;
    }

    cout << "Stack from top to bottom: ";
    while (!values.empty()) {
        cout << values.top() << " ";
        values.pop();
    }
    cout << '\n';
}

int main() {
    stack<int> numbers;
    int n, value, choice;

    cout << "How many values? ";
    cin >> n;

    if (n < 0) {
        cout << "Invalid size.\n";
        return 1;
    }

    cout << "Enter " << n << " values: ";
    for (int i = 0; i < n; i++) {
        cin >> value;
        numbers.push(value);
    }

    cout << "\nInitial stack:\n";
    displayStack(numbers);

    do {
        cout << "\n1. Push (insert)\n";
        cout << "2. Pop (delete)\n";
        cout << "3. Show stack and top\n";
        cout << "4. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value to insert: ";
            cin >> value;
            numbers.push(value);
            cout << "Inserted " << value << ".\n";
        }
        else if (choice == 2) {
            if (numbers.empty()) {
                cout << "Stack is empty. Nothing to delete.\n";
            } else {
                cout << "Deleted " << numbers.top() << ".\n";
                numbers.pop();
            }
        }
        else if (choice == 3) {
            // Displayed below with the updated stack after every operation.
        }
        else if (choice != 4) {
            cout << "Invalid choice.\n";
        }

        if (choice >= 1 && choice <= 3) {
            displayStack(numbers);

            if (!numbers.empty()) {
                cout << "Updated top value: " << numbers.top() << '\n';
            } else {
                cout << "There is no top value because the stack is empty.\n";
            }
        }

    } while (choice != 4);

    return 0;
}