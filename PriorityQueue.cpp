
#include <iostream>
#include <ctime>
using namespace std;

struct Passenger {
    int id;
    string name;
    int priority;
    Passenger* next;
};

class PriorityQueue {
private:
    Passenger* front;

public:
    PriorityQueue() {
        front = NULL;
    }

    void insert(int id, string name, int priority) {
        Passenger* newNode = new Passenger;
        newNode->id = id;
        newNode->name = name;
        newNode->priority = priority;
        newNode->next = NULL;

        if (front == NULL || priority < front->priority) {
            newNode->next = front;
            front = newNode;
        }
        else {
            Passenger* current = front;

            while (current->next != NULL &&
                   current->next->priority <= priority) {
                current = current->next;
            }

            newNode->next = current->next;
            current->next = newNode;
        }

        cout << "Inserted Passenger ID: " << id
             << " | Priority: " << priority << endl;
        display();
    }

    void display() {
        cout << "Priority Queue: ";

        if (front == NULL) {
            cout << "EMPTY";
        }

        Passenger* current = front;

        while (current != NULL) {
            cout << "[" << current->id
                 << " | P" << current->priority << "]";

            if (current->next != NULL)
                cout << " -> ";

            current = current->next;
        }

        cout << endl;
    }

    void serve() {
        if (front == NULL) {
            cout << "Priority Queue is empty. No passenger to serve."
                 << endl;
            return;
        }

        Passenger* temp = front;

        cout << "Serving Passenger ID: " << temp->id
             << " | Name: " << temp->name
             << " | Priority: " << temp->priority << endl;

        front = front->next;
        delete temp;
        display();
    }

    bool isEmpty() {
        return front == NULL;
    }

    ~PriorityQueue() {
        while (front != NULL) {
            Passenger* temp = front;
            front = front->next;
            delete temp;
        }
    }
};

int main() {
    time_t now = time(0);
    char* dt = ctime(&now);

    cout << "============================================" << endl;
    cout << "       DATA STRUCTURES AND ALGORITHMS" << endl;
    cout << "                ASSIGNMENT 3" << endl;
    cout << "============================================" << endl;
    cout << "Student Name : Uzair Khan" << endl;
    cout << "Roll Number  : F24-0946" << endl;
    cout << "Section      : A" << endl;
    cout << "Date and Time: " << dt;
    cout << "============================================" << endl;

    PriorityQueue pq;

    cout << "\n========== INSERT OPERATIONS ==========\n";

    pq.insert(4601, "Uzair Khan", 1);
    pq.insert(4602, "Ahmed Ali", 3);
    pq.insert(4603, "Hamza Malik", 2);
    pq.insert(4604, "Bilal Ahmed", 1);
    pq.insert(4605, "Usman Tariq", 3);
    pq.insert(4606, "Hassan Raza", 2);
    pq.insert(4607, "Saad Khan", 1);
    pq.insert(4608, "Ali Hassan", 3);
    pq.insert(4609, "Fahad Iqbal", 2);

    cout << "\n========== FINAL PRIORITY QUEUE ==========\n";
    pq.display();

    cout << "\n========== SERVING OPERATIONS ==========\n";

    while (!pq.isEmpty()) {
        pq.serve();
    }

    cout << "\n========== EMPTY QUEUE TEST ==========\n";
    cout << "Is Priority Queue Empty? "
         << (pq.isEmpty() ? "Yes" : "No") << endl;

    pq.serve();

    cout << "\n========== PROGRAM COMPLETED ==========\n";

    return 0;
}
