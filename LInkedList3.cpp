#include <iostream>
using namespace std;

class node {
public:
    int data;
    node* next;
};

void print(node* head) {
    node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

void insertattail(node*& head, int value) {
    node* newnode = new node;
    newnode->data = value;
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
        return;
    }

    node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newnode;
}

int main() {
    node* head = NULL;

    insertattail(head, 10);
    insertattail(head, 20);
    insertattail(head, 30);  // Corrected call

    print(head);             // Corrected call

    return 0;
}
