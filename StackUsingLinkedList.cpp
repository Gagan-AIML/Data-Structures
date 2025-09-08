#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class Stack {
private:
    Node* topNode;

public:
    Stack() {
        topNode = nullptr;
    }
    void push(int val);
    void pop();
    int top();
    bool empty();
};

// Push: Insert at beginning
void Stack::push(int val) {
    Node* newNode = new Node(val);
    newNode->next = topNode;
    topNode = newNode;
}

// Pop: Remove from beginning
void Stack::pop() {
    if (empty()) {
        cout << "Stack underflow.\n";
        return;
    }
    Node* temp = topNode;
    topNode = topNode->next;
    delete temp;
}

// Top: Return top element
int Stack::top() {
    if (empty()) {
        cout << "Stack is empty.\n";
        return -1;
    }
    return topNode->data;
}

// Empty: Check if stack is empty
bool Stack::empty() {
    return topNode == nullptr;
}

int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top: " << s.top() << endl; // 30

    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
    s.pop(); // Underflow example
    return 0;
}
