
#include <iostream>
using namespace std;

struct NODE {
    int data;
    NODE* next;
};

void addElement(NODE*& head, int number) {
    NODE* newNode = new NODE;
    newNode->data = number;
    newNode->next = nullptr;
    
    if (head == nullptr) {
        head = newNode;
        return;
    }



    NODE* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
        
    }
     temp->next = newNode;
}

void printList(NODE* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
}

int main()
{
    NODE* head = NULL;
    int size;
    int num;
    cin >> size;

    for (int i = 0; i < size; i++)
    {
        cin >> num;
        addElement(head, num);
    }

    printList(head);

}

