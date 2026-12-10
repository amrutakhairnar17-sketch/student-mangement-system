#include <iostream>
#include <cstring>
#include <utility>
using namespace std;

struct Student {
    int id;
    char name[50];
    float cgpa;
};

Student* s = new Student[50];
int n = 0;

// Add Student
void addStudent() {
    if (n >= 50) {
        cout << "Student database is full!\n";
        return;
    }

    cout << "Enter ID: ";
    cin >> s[n].id;

    cout << "Enter Name: ";
    cin >> ws;
    cin.getline(s[n].name, 50);

    cout << "Enter CGPA: ";
    cin >> s[n].cgpa;

    n++;
    cout << "Student Added Successfully!\n";
}

// Display Students
void display() {
    if (n == 0) {
        cout << "No record found!\n";
        return;
    }

    cout << "\n------ Student List ------\n";

    for (int i = 0; i < n; i++) {
        cout << "ID: " << s[i].id << endl;
        cout << "Name: " << s[i].name << endl;
        cout << "CGPA: " << s[i].cgpa << endl;
        cout << "-------------------------\n";
    }
}

// Sort by ID (Bubble Sort)
void sortById() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (s[j].id > s[j + 1].id) {
                swap(s[j], s[j + 1]);
            }
        }
    }

    cout << "Sorted by ID successfully!\n";
}

// Sort by Name (Selection Sort)
void sortByName() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (strcmp(s[i].name, s[j].name) > 0) {
                swap(s[i], s[j]);
            }
        }
    }

    cout << "Sorted by Name successfully!\n";
}

// Sort CGPA Ascending
void sortByCgpaAsc() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (s[j].cgpa > s[j + 1].cgpa) {
                swap(s[j], s[j + 1]);
            }
        }
    }

    cout << "Sorted by CGPA (Ascending)!\n";
}

// Sort CGPA Descending
void sortByCgpaDesc() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (s[j].cgpa < s[j + 1].cgpa) {
                swap(s[j], s[j + 1]);
            }
        }
    }

    cout << "Sorted by CGPA (Descending)!\n";
}

// Linear Search
int linearSearch(int id) {
    for (int i = 0; i < n; i++) {
        if (s[i].id == id) {
            return i;
        }
    }

    return -1;
}

// Binary Search
int binarySearch(int id) {
    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (s[mid].id == id) {
            return mid;
        }
        else if (s[mid].id < id) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    return -1;
}

// Main Function
int main() {
    int ch, id;

    do {
        cout << "\n------ Student Database ------\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Sort by ID\n";
        cout << "4. Sort by Name\n";
        cout << "5. Sort by CGPA (Ascending)\n";
        cout << "6. Sort by CGPA (Descending)\n";
        cout << "7. Linear Search\n";
        cout << "8. Binary Search\n";
        cout << "9. Exit\n";

        cout << "Enter your choice: ";
        cin >> ch;

        switch (ch) {
            case 1:
                addStudent();
                break;

            case 2:
                display();
                break;

            case 3:
                sortById();
                break;

            case 4:
                sortByName();
                break;

            case 5:
                sortByCgpaAsc();
                break;

            case 6:
                sortByCgpaDesc();
                break;

            case 7:
                cout << "Enter ID to search: ";
                cin >> id;

                if (linearSearch(id) != -1)
                    cout << "Student Found!\n";
                else
                    cout << "Student Not Found!\n";

                break;

            case 8:
                sortById();

                cout << "Enter ID to search: ";
                cin >> id;

                if (binarySearch(id) != -1)
                    cout << "Student Found!\n";
                else
                    cout << "Student Not Found!\n";

                break;

            case 9:
                cout << "Exiting Student Database...\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (ch != 9);

    delete[] s;
    return 0;
}