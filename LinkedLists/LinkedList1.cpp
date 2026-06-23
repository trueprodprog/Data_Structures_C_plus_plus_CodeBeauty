#include <iostream>

using namespace std;

class Node {
public:
    int Value;
    Node* Next;
};

void printList(Node* n) {
    while (n != NULL) {
        cout << n -> Value << endl;
        cout << n -> Next << endl;
        n = n -> Next;
    }

}

int main() {
    //initializing
    Node* head = new Node(); //we create pointer to the first pointer and allocate a space
    Node* second = new Node(); //head is a conventio
    Node* third = new Node();

    head -> Value = 1;
    head -> Next = second;
    second -> Value = 2;
    second -> Next = third;
    third -> Value = 3;
    third -> Next = NULL;

    printList(head);

}