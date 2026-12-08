
#include <iostream>
#include <string>
#include <ctime>
using namespace std;

struct Ride {
    int id;
    string passengerName;
    string pickup;
    string destination;
    string rideType;
    int priority;
};

struct Node {
    Ride data;
    Node* next;

    Node(Ride r) {
        data = r;
        next = nullptr;
    }
};

class Queue {
private:
    Node* frontNode;
    Node* rearNode;
    int count;

public:
    Queue() {
        frontNode = nullptr;
        rearNode = nullptr;
        count = 0;
    }

    bool isEmpty() {
        return frontNode == nullptr;
    }

    void enqueue(Ride r) {
        Node* newNode = new Node(r);

        if (isEmpty()) {
            frontNode = rearNode = newNode;
        } else {
            rearNode->next = newNode;
            rearNode = newNode;
        }

        count++;
        cout << "Enqueued Passenger ID: " << r.id << endl;
    }

    bool dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty! Cannot dequeue.\n";
            return false;
        }

        Node* temp = frontNode;

        cout << "Dequeued Passenger ID: "
             << temp->data.id << endl;

        frontNode = frontNode->next;

        if (frontNode == nullptr) {
            rearNode = nullptr;
        }

        delete temp;
        count--;
        return true;
    }

    void front() {
        if (isEmpty()) {
            cout << "Queue is empty. No front element.\n";
        } else {
            cout << "Front Passenger ID: "
                 << frontNode->data.id << endl;
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty.\n";
            return;
        }

        Node* current = frontNode;

        cout << "\nQueue Records (Front to Rear):\n";

        while (current != nullptr) {
            cout << "ID: " << current->data.id
                 << " | Name: " << current->data.passengerName
                 << " | Pickup: " << current->data.pickup
                 << " | Destination: " << current->data.destination
                 << " | Type: " << current->data.rideType
                 << " | Priority: " << current->data.priority
                 << endl;

            current = current->next;
        }
    }

    void displayStatus() {
        if (isEmpty()) {
            cout << "Front: None | Rear: None | Size: "
                 << count << endl;
        } else {
            cout << "Front: " << frontNode->data.id
                 << " | Rear: " << rearNode->data.id
                 << " | Size: " << count << endl;
        }
    }

    ~Queue() {
        while (!isEmpty()) {
            Node* temp = frontNode;
            frontNode = frontNode->next;
            delete temp;
        }

        rearNode = nullptr;
        count = 0;
    }
};

void showBanner() {
    time_t now = time(0);
    tm* localTime = localtime(&now);

    cout << "============================================\n";
    cout << "       DATA STRUCTURES AND ALGORITHMS\n";
    cout << "                ASSIGNMENT 3\n";
    cout << "============================================\n";
    cout << "Student Name : Uzair Khan\n";
    cout << "Roll Number  : F24-0946\n";
    cout << "Section      : A\n";

    cout << "Date         : "
         << localTime->tm_mday << "-"
         << localTime->tm_mon + 1 << "-"
         << localTime->tm_year + 1900 << endl;

    cout << "Time         : "
         << localTime->tm_hour << ":"
         << localTime->tm_min << ":"
         << localTime->tm_sec << endl;

    cout << "============================================\n\n";
}

int main() {
    showBanner();

    Ride rides[9] = {
        {4601, "Uzair Khan", "Main Bazaar",
         "University of Haripur", "Standard", 1},

        {4602, "Ahmed Ali", "Khalabat Township",
         "DHQ Hospital", "Bike", 3},

        {4603, "Hamza Malik", "Sarai Saleh",
         "Main Bazaar", "Standard", 2},

        {4604, "Bilal Ahmed", "University Road",
         "Hattar", "Premium", 1},

        {4605, "Usman Tariq", "Panian",
         "Khalabat Township", "Bike", 3},

        {4606, "Hassan Raza", "DHQ Hospital",
         "University of Haripur", "Standard", 2},

        {4607, "Saad Khan", "Hattar",
         "Main Bazaar", "Premium", 1},

        {4608, "Ali Hassan", "Main Bazaar",
         "Sarai Saleh", "Bike", 3},

        {4609, "Fahad Iqbal", "Khalabat Township",
         "Panian", "Standard", 2}
    };

    Queue q;

    cout << "========== ENQUEUE OPERATIONS ==========\n";

    for (int i = 0; i < 9; i++) {
        q.enqueue(rides[i]);
    }

    cout << "\n========== INITIAL QUEUE ==========\n";
    q.display();
    q.displayStatus();

    cout << "\n========== DEQUEUE OPERATIONS ==========\n";

    for (int i = 0; i < 3; i++) {
        cout << "\nDequeue Operation " << i + 1 << ":\n";

        q.dequeue();

        cout << "Updated Queue Status:\n";
        q.displayStatus();
    }

    cout << "\n========== FINAL QUEUE ==========\n";
    q.display();
    q.displayStatus();

    cout << "\n========== EMPTY QUEUE TEST ==========\n";

    Queue emptyQueue;

    cout << "Is empty? "
         << (emptyQueue.isEmpty() ? "Yes" : "No") << endl;

    emptyQueue.dequeue();

    cout << "\n========== PROGRAM COMPLETED ==========\n";

    return 0;
}
