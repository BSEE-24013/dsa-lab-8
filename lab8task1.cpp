#include <iostream>
using namespace std;
class queue {
private:
    int* arr; // array to store queue values
    int front;
    int rear;
    int size; // maximum size of queue
public:
    queue() {
        size = 5;
        arr = new int[size];
        front = -1;
        rear = -1;
    }
    bool is_empty() { // Add function to check if queue is empty
        return (front == -1);
    }
    // Add function to insert the new element in queue
    void enqueue(int data)
    {
        if (rear == size - 1) {
            cout << "queue is full" << endl;
            return;
        }
        if (is_empty()) { // check it is empty and then goes to 0
            front = 0;
            rear = 0;       
        }
        else {
            rear++; // move rear forward
        }
        arr[rear] = data; // now works for first element too
        cout << data << " inserted:" <<endl;
    }
    // Add function to remove the element at front from queue
    void dequeue()
    { // if it is empty no element remove
        if (is_empty()) {
            return;
        }
        cout << arr[front] << endl;

        if (front == rear) {
            // queue becomes empty
            front = rear = -1;
        }
        else {
            front++;// move front forward
        }
    }
    void showFront()
    {
        if (is_empty()) {
            cout << "Queue is empty "<<endl;
            return;
        }
        else {
            cout << "front element:" << arr[front] << endl;
        }
    }
    void display() { // Add function to display queue elements
        if (is_empty()) {
            return;
        }
        cout << "Queue elements: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};
int main() {
    queue q;// creating queue object
    int choice, value;
    while (true) {
        cin.ignore();
        cin.get();
        system("cls");
        cout << "\n=== MENU ===\n";
        cout << "1. Enqueue (Insertion)\n";
        cout << "2. Dequeue (Remove)\n";
        cout << "3. Show Front Element\n";
        cout << "4. Check if Queue is Empty\n";  // is_empty here
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            cout << "Enter value to insert: ";
            cin >> value;
            q.enqueue(value);// call enqueue
            q.display();
            break;
        case 2:
            q.dequeue();// call dequeue
            q.display();
            break;
        case 3:
            q.showFront(); // call showFront
            q.display();
            break;
        case 4:   // is_empty option
            if (q.is_empty())
                cout << "Queue is EMPTY." << endl;
            else
                cout << "Queue is NOT empty" <<endl;
            q.display();
            break;
        case 5:
            cout << "Exiting program...\n";
            return 0;
        default:
            cout << "Invalid choice! Try again.\n";
        }
    }
}
