#include <iostream>
using namespace std;
struct node {
    int data;
    node* next;
};
class queue {
    node* head;
    node* tail;
public:
    queue() {
        head = tail = NULL;
     }
    bool empty() {
        return head == NULL;
         }
    void enqueue(int value) {
        node* newnode = new node;
        newnode->data = value;
        newnode->next = NULL;
        if (empty()) {
            head = tail = newnode;
        }
        else {
            tail->next = newnode;
            tail = newnode;
        }
    }
    void dequeue() {
        if (empty()) {
            cout << "Queue is empty" << endl;
            return;
        }
        node* temp = head;
        head = head->next;
        delete temp;
    }
    int showfront() {
        if (empty()) {
            cout << "Queue is empty" << endl;
            return -1;
        }
        return head->data;
    }
    void display() { // display of list 
        node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

};
int main()
{
    queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();
    q.dequeue();
    q.display();
    q.showfront();
    q.display();
}

