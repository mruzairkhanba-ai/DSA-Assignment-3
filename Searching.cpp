
#include <iostream>
#include <ctime>
using namespace std;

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

    int ids[9] = {
        4601, 4602, 4603, 4604, 4605,
        4606, 4607, 4608, 4609
    };

    int n = 9;
    int existingID = 4602;
    int missingID = 4600;

    cout << "\n========== ORIGINAL ARRAY ==========\n";

    for (int i = 0; i < n; i++) {
        cout << ids[i] << " ";
    }
    cout << endl;

    // LINEAR SEARCH FOR EXISTING ID
    cout << "\n========== LINEAR SEARCH: EXISTING ID ==========\n";

    int comparisons = 0;
    int foundIndex = -1;

    for (int i = 0; i < n; i++) {
        comparisons++;

        cout << "Checking ID: " << ids[i] << endl;

        if (ids[i] == existingID) {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex != -1) {
        cout << "Passenger ID " << existingID
             << " found at index " << foundIndex << endl;
    }
    else {
        cout << "Passenger ID not found." << endl;
    }

    cout << "Total Comparisons: " << comparisons << endl;

    // LINEAR SEARCH FOR MISSING ID
    cout << "\n========== LINEAR SEARCH: MISSING ID ==========\n";

    comparisons = 0;
    foundIndex = -1;

    for (int i = 0; i < n; i++) {
        comparisons++;

        cout << "Checking ID: " << ids[i] << endl;

        if (ids[i] == missingID) {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex != -1) {
        cout << "Passenger ID " << missingID
             << " found at index " << foundIndex << endl;
    }
    else {
        cout << "Passenger ID " << missingID
             << " not found." << endl;
    }

    cout << "Total Comparisons: " << comparisons << endl;

    // MANUAL BUBBLE SORT
    cout << "\n========== MANUAL BUBBLE SORT ==========\n";

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {

            if (ids[j] > ids[j + 1]) {
                int temp = ids[j];
                ids[j] = ids[j + 1];
                ids[j + 1] = temp;
            }
        }
    }

    cout << "Sorted Array: ";

    for (int i = 0; i < n; i++) {
        cout << ids[i] << " ";
    }

    cout << endl;

    // BINARY SEARCH FOR EXISTING ID
    cout << "\n========== BINARY SEARCH: EXISTING ID ==========\n";

    int low = 0;
    int high = n - 1;
    comparisons = 0;
    foundIndex = -1;

    while (low <= high) {

        int mid = low + (high - low) / 2;
        comparisons++;

        cout << "Low: " << low
             << " | Mid: " << mid
             << " | High: " << high
             << " | Checking: " << ids[mid] << endl;

        if (ids[mid] == existingID) {
            foundIndex = mid;
            break;
        }
        else if (ids[mid] < existingID) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if (foundIndex != -1) {
        cout << "Passenger ID " << existingID
             << " found at index " << foundIndex << endl;
    }
    else {
        cout << "Passenger ID not found." << endl;
    }

    cout << "Total Comparisons: " << comparisons << endl;

    // BINARY SEARCH FOR MISSING ID
    cout << "\n========== BINARY SEARCH: MISSING ID ==========\n";

    low = 0;
    high = n - 1;
    comparisons = 0;
    foundIndex = -1;

    while (low <= high) {

        int mid = low + (high - low) / 2;
        comparisons++;

        cout << "Low: " << low
             << " | Mid: " << mid
             << " | High: " << high
             << " | Checking: " << ids[mid] << endl;

        if (ids[mid] == missingID) {
            foundIndex = mid;
            break;
        }
        else if (ids[mid] < missingID) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if (foundIndex != -1) {
        cout << "Passenger ID " << missingID
             << " found at index " << foundIndex << endl;
    }
    else {
        cout << "Passenger ID " << missingID
             << " not found." << endl;
    }

    cout << "Total Comparisons: " << comparisons << endl;

    cout << "\n========== PROGRAM COMPLETED ==========\n";

    return 0;
}
