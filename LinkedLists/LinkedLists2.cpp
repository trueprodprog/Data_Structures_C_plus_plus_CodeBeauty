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
}