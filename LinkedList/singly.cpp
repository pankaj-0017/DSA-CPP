#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
Node* head = NULL;
Node* previousNode(int position) {
    Node* previous = head;

    for (int i = 2; i < position && previous != NULL; i++) {
        previous = previous->next;
    }
    return previous;
}
bool insert(int position, int value) {
    if (position < 1) {
        return false;
    }
    Node* previous = NULL;
    Node* nextNode = head;
    if (position > 1) {
        previous = previousNode(position);
        if (previous == NULL) {
            return false;
        }
        nextNode = previous->next;
    }
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nextNode;
    if (previous == NULL) {
        head = newNode;
    }
    else {
        previous->next = newNode;
    }
    return true;
}
bool deleteNode(int position) {
    if (position < 1) {
        return false;
    }
    Node* previous = NULL;
    Node* oldNode = head;

    if (position > 1) {
        previous = previousNode(position);

        if (previous == NULL) {
            return false;
        }
        oldNode = previous->next;
    }
    if (oldNode == NULL) {
        return false;
    }
    Node* nextNode = oldNode->next;
    if (previous == NULL) {
        head = nextNode;
    }
    else {
        previous->next = nextNode;
    }
    delete oldNode;
    return true;
}
int search(int value) {
    int position = 1;
    Node* current = head;
    while (current != NULL) {
        if (current->data == value) {
            return position;
        }
        current = current->next;
        ++position;
    }
    return 0;
}

void display() {
    if (head == NULL) {
        cout << "Empty list\n";
        return;
    }

    Node* current = head;

    while (current != NULL) {
        cout << current->data << " ";
        current = current->next;
    }

    cout << '\n';
}

bool deleteByValue(int value) {
    int position = search(value);

    if (position == 0) {
        return false;
    }

    return deleteNode(position);
}

int main() {
    int choice = 0;
    int position = 0;
    int value = 0;

    while (cin) {
        cout << "\n1. Insert at position\n";
        cout << "2. Delete at position\n";
        cout << "3. Search by value\n";
        cout << "4. Display\n";
        cout << "5. Delete by value\n";
        cout << "0. Exit\n";

        cout << "Enter your choice: ";
        choice = 0;
        cin >> choice;

        if (choice == 0) {
            break;
        }

        switch (choice) {

            case 1:
                cout << "Enter position: ";
                cin >> position;

                cout << "Enter value: ";
                cin >> value;

                if (insert(position, value)) {
                    cout << "Node inserted.\n";
                }
                else {
                    cout << "Invalid position.\n";
                }
                break;

            case 2:
                cout << "Enter position to delete: ";
                cin >> position;

                if (deleteNode(position)) {
                    cout << "Node deleted.\n";
                }
                else {
                    cout << "Invalid position or empty list.\n";
                }
                break;

            case 3:
                cout << "Enter value to search: ";
                cin >> value;

                position = search(value);

                if (position == 0) {
                    cout << "Value not found.\n";
                }
                else {
                    cout << "Found at position " << position << '\n';
                }
                break;

            case 4:
                display();
                break;

            case 5:
                cout << "Enter value to delete: ";
                cin >> value;

                if (deleteByValue(value)) {
                    cout << "Node deleted.\n";
                }
                else {
                    cout << "Value not found.\n";
                }
                break;

            default:
                cout << "Invalid choice.\n";
        }
    }

    while (head != NULL) {
        deleteNode(1);
    }
    return 0;
}