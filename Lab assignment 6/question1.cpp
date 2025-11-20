#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *prev, *next;

    Node(int val) {
        data = val;
        prev = next = nullptr;
    }
};

Node *head = nullptr;

// Insert at beginning
void insertFirst(int val) {
    Node *newNode = new Node(val);

    if (head == nullptr) {
        head = newNode;
        return;
    }
    newNode->next = head;
    head->prev = newNode;
    head = newNode;
}

// Insert at end
void insertLast(int val) {
    Node *newNode = new Node(val);

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node *temp = head;
    while (temp->next != nullptr)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}

// Insert after a node
void insertAfter(int key, int val) {
    Node *temp = head;

    while (temp != nullptr && temp->data != key)
        temp = temp->next;

    if (temp == nullptr) {
        cout << "Node not found!\n";
        return;
    }

    Node *newNode = new Node(val);
    newNode->next = temp->next;
    newNode->prev = temp;

    if (temp->next != nullptr)
        temp->next->prev = newNode;

    temp->next = newNode;
}

// Delete a node
void deleteNode(int key) {
    if (head == nullptr) return;

    Node *temp = head;

    while (temp != nullptr && temp->data != key)
        temp = temp->next;

    if (temp == nullptr) {
        cout << "Node not found!\n";
        return;
    }

    if (temp->prev != nullptr)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if (temp->next != nullptr)
        temp->next->prev = temp->prev;

    delete temp;
}

// Search node
void search(int key) {
    Node *temp = head;
    int pos = 1;

    while (temp != nullptr) {
        if (temp->data == key) {
            cout << "Node found at position " << pos << endl;
            return;
        }
        pos++;
        temp = temp->next;
    }
    cout << "Node not found!\n";
}

// Display list
void display() {
    Node *temp = head;
    cout << "DLL: ";
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

// Main menu
int main() {
    int choice, val, key;

    while (true) {
        cout << "\n--- DOUBLY LINKED LIST MENU ---\n";
        cout << "1. Insert at beginning\n";
        cout << "2. Insert at end\n";
        cout << "3. Insert after node\n";
        cout << "4. Delete node\n";
        cout << "5. Search\n";
        cout << "6. Display\n";
        cout << "7. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Value: ";
            cin >> val;
            insertFirst(val);
            break;

        case 2:
            cout << "Value: ";
            cin >> val;
            insertLast(val);
            break;

        case 3:
            cout << "Insert after: ";
            cin >> key;
            cout << "Value: ";
            cin >> val;
            insertAfter(key, val);
            break;

        case 4:
            cout << "Delete value: ";
            cin >> key;
            deleteNode(key);
            break;

        case 5:
            cout << "Search value: ";
            cin >> key;
            search(key);
            break;

        case 6:
            display();
            break;

        case 7:
            return 0;

        default:
            cout << "Invalid choice!\n";
        }
    }
}