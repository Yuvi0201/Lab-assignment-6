#include <iostream>
using namespace std;


// DOUBLY LINKED LIST (DLL)

class DLLNode {
public:
    int data;
    DLLNode *prev, *next;

    DLLNode(int val) {
        data = val;
        prev = next = nullptr;
    }
};

DLLNode *dllHead = nullptr;

void insertDLL(int val) {
    DLLNode *newNode = new DLLNode(val);

    if (dllHead == nullptr) {
        dllHead = newNode;
        return;
    }

    DLLNode *temp = dllHead;
    while (temp->next != nullptr)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}

int sizeDLL() {
    DLLNode *temp = dllHead;
    int count = 0;

    while (temp != nullptr) {
        count++;
        temp = temp->next;
    }
    return count;
}

// CIRCULAR LINKED LIST (CLL)

class CLLNode {
public:
    int data;
    CLLNode *next;

    CLLNode(int val) {
        data = val;
        next = nullptr;
    }
};

CLLNode *cllHead = nullptr;

void insertCLL(int val) {
    CLLNode *newNode = new CLLNode(val);

    if (cllHead == nullptr) {
        cllHead = newNode;
        newNode->next = cllHead;  
        return;
    }

    CLLNode *temp = cllHead;
    while (temp->next != cllHead)
        temp = temp->next;

    temp->next = newNode;
    newNode->next = cllHead;
}

// Calculate size of CLL
int sizeCLL() {
    if (cllHead == nullptr) return 0;

    CLLNode *temp = cllHead;
    int count = 0;

    do {
        count++;
        temp = temp->next;
    } while (temp != cllHead);

    return count;
}


int main() {
    
    insertDLL(10);
    insertDLL(20);
    insertDLL(30);

    cout << "Size of Doubly Linked List = " << sizeDLL() << endl;

    insertCLL(100);
    insertCLL(200);
    insertCLL(300);
    insertCLL(400);

    cout << "Size of Circular Linked List = " << sizeCLL() << endl;

    return 0;
}