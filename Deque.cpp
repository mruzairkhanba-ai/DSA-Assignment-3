
#include <iostream>
#include <ctime>
#include <string>
using namespace std;

struct Passenger {
    int id;
    string name;
    Passenger* prev;
    Passenger* next;
};

class Deque {
private:
    Passenger* front;
    Passenger* rear;
    int count;

public:
    Deque() {
        front = NULL;
        rear = NULL;
        count = 0;
    }

    void insertRear(int id, string name) {
        Passenger* newNode = new Passenger;
        newNode->id = id;
        newNode->name = name;
        newNode->prev = rear;
        newNode->next = NULL;

        if (rear == NULL) {
            front = rear = newNode;
        }
        else {
            rear->next = newNode;
            rear = newNode;
        }

        count++;

        cout << "Inserted at Rear: " << id
             << " | " << name << endl;
        display();
    }

    void insertFront(int id, string name) {
        Passenger* newNode = new Passenger;
        newNode->id = id;
        newNode->name = name;
        newNode->prev = NULL;
        newNode->next = front;

        if (front == NULL) {
            front = rear = newNode;
        }
        else {
            front->prev = newNode;
            front = newNode;
        }

        count++;

        cout << "Inserted at Front: " << id
             << " | " << name << endl;
        display();
    }

    void deleteRear() {
        if (rear == NULL) {
            cout << "Deque is empty. Cannot delete from rear."
                 << endl;
            return;
        }

        Passenger* temp = rear;

        cout << "Deleted from Rear: " << temp->id
             << " | " << temp->name << endl;

        rear = rear->prev;

        if (rear == NULL) {
            front = NULL;
        }
        else {
            rear->next = NULL;
        }

        delete temp;
        count--;
        display();
    }

    void deleteFront() {
        if (front == NULL) {
            cout << "Deque is empty. Cannot delete from front."
                 << endl;
            return;
        }

        Passenger* temp = front;

        cout << "Deleted from Front: " << temp->id
             << " | " << temp->name << endl;

        front = front->next;

        if (front == NULL) {
            rear = NULL;
        }
        else {
            front->prev = NULL;
        }

        delete temp;
        count--;
        display();
    }

    void display() {
        cout << "Deque (Front to Rear): ";

        if (front == NULL) {
            cout << "EMPTY";
        }

        Passenger* current = front;

        while (current != NULL) {
            cout << "[" << current->id << "]";

            if (current->next != NULL)
                cout << " <-> ";

            current = current->next;
        }

        cout << endl;
        cout << "Current Size: " << count << endl;
    }

    void displayReverse() {
        cout << "Deque (Rear to Front): ";

        if (rear == NULL) {
            cout << "EMPTY";
        }

        Passenger* current = rear;

        while (current != NULL) {
            cout << "[" << current->id << "]";

            if (current->prev != NULL)
                cout << " <-> ";

            current = current->prev;
        }

        cout << endl;
    }

    bool isEmpty() {
        return front == NULL;
    }

    ~Deque() {
        while (front != NULL) {
            Passenger* temp = front;
            front = front->next;
            delete temp;
        }

        rear = NULL;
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

    Deque dq;

    cout << "\n========== INSERT AT REAR OPERATIONS ==========\n";

    dq.insertRear(4601, "Uzair Khan");
    dq.insertRear(4602, "Ahmed Ali");
    dq.insertRear(4603, "Hamza Malik");
    dq.insertRear(4604, "Bilal Ahmed");
    dq.insertRear(4605, "Usman Tariq");
    dq.insertRear(4606, "Hassan Raza");
    dq.insertRear(4607, "Saad Khan");
    dq.insertRear(4608, "Ali Hassan");
    dq.insertRear(4609, "Fahad Iqbal");

    cout << "\n========== VIP INSERT AT FRONT ==========\n";

    dq.insertFront(4699, "VIP Passenger");

    cout << "\n========== DELETE FROM REAR ==========\n";

    dq.deleteRear();

    cout << "\n========== DELETE FROM FRONT ==========\n";

    dq.deleteFront();

    cout << "\n========== FINAL DEQUE ==========\n";

    dq.display();

    cout << "\n========== REVERSE DISPLAY ==========\n";

    dq.displayReverse();

    cout << "\n========== EMPTY CONDITION ==========\n";

    cout << "Is Deque Empty? "
         << (dq.isEmpty() ? "Yes" : "No") << endl;

    cout << "\n========== PROGRAM COMPLETED ==========\n";

    return 0;
}
