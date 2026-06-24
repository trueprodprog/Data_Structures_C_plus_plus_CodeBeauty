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
//let's make function to insert at the front
void insertAtTheFront(Node**head, int newValue){
        {   //receive pointer to a pointer
        //1. Prepare a newNode
        Node* newNode = new Node();
        newNode -> Value = newValue;
        //2. Put in front of current head
        newNode -> Next = *head;
        //3. Move head of the list to point to the newNode
        *head = newNode;
    }
}

void insertAtTheEnd(Node** head, int newValue) {
    //1. Prepare a new node
    Node* newNode = new Node();
    newNode -> Value = newValue;
    newNode -> Next = NULL;
    //2. If linked list is empty, newNode will be a head node
    if (*head == NULL) {
        *head == newNode;
        return;
    }

    //3. Find the last node
    Node* last = *head;
    while (last->Next!=NULL) {
        last = last->Next;
    }

    //4. Insert newNode after last node (at the end)
    last->Next = newNode;
}

void insertAfter(Node* previous, int newValue) {
    //1. Check if previous node is NULL
    if (previous == NULL) {
        cout << "Previous can not be null";
        return;
    }
    //2. Prepare a newNode
    Node* newNode = new Node();
    newNode -> Value = newValue;
    //3. Insert newNode after previous
    newNode -> Next = previous -> Next;
    previous -> Next = newNode;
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

    insertAtTheFront(&head, -1); //head address

    printList(head);

    insertAtTheEnd(&head, 4);
    insertAtTheEnd(&head, 5);
    printList(head);

    insertAfter(third, 10);
    printList(head);
}