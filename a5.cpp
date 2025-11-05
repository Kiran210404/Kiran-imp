#include <iostream>
#include <string>
using namespace std;

struct Student {
    int rollNo;
    string name;
    float marks;
    Student* next;
};

Student* head = nullptr;

// Add student
void addStudent(int rollNo, string name, float marks) {
    Student* newNode = new Student{rollNo, name, marks, nullptr};
    if (head == nullptr) {
        head = newNode;
    } else {
        Student* temp = head;
        while (temp->next != nullptr)
            temp = temp->next;
        temp->next = newNode;
    }
    cout << "Student added successfully.\n";
}

// Display students
void displayStudents() {
    if (head == nullptr) {
        cout << "No student records available.\n";
        return;
    }
    Student* temp = head;
    while (temp != nullptr) {
        cout << "Roll No: " << temp->rollNo
             << ", Name: " << temp->name
             << ", Marks: " << temp->marks << endl;
        temp = temp->next;
    }
}

// Delete student
void deleteStudent(int rollNo) {
    Student* curr = head;
    Student* prev = nullptr;

    while (curr && curr->rollNo != rollNo) {
        prev = curr;
        curr = curr->next;
    }

    if (!curr) {
        cout << "Student with Roll No " << rollNo << " not found.\n";
        return;
    }

    if (!prev)
        head = head->next;
    else
        prev->next = curr->next;

    delete curr;
    cout << "Student deleted successfully.\n";
}

// Update student
void updateStudent(int rollNo) {
    Student* temp = head;
    while (temp) {
        if (temp->rollNo == rollNo) {
            cout << "Enter new name: ";
            cin >> temp->name;
            cout << "Enter new marks: ";
            cin >> temp->marks;
            cout << "Student record updated successfully.\n";
            return;
        }
        temp = temp->next;
    }
    cout << "Student with Roll No " << rollNo << " not found.\n";
}

// Search student
void searchStudent(int rollNo) {
    Student* temp = head;
    while (temp) {
        if (temp->rollNo == rollNo) {
            cout << "Student found:\n"
                 << "Roll No: " << temp->rollNo
                 << ", Name: " << temp->name
                 << ", Marks: " << temp->marks << endl;
            return;
        }
        temp = temp->next;
    }
    cout << "Student with Roll No " << rollNo << " not found.\n";
}

// Sort students by roll number (ascending)
void sortByRollNoAscending() {
    if (!head || !head->next)
        return;

    bool swapped;
    Student* ptr1;
    Student* lptr = nullptr;

    do {
        swapped = false;
        ptr1 = head;

        while (ptr1->next != lptr) {
            if (ptr1->rollNo > ptr1->next->rollNo) {
                swap(ptr1->rollNo, ptr1->next->rollNo);
                swap(ptr1->name, ptr1->next->name);
                swap(ptr1->marks, ptr1->next->marks);
                swapped = true;
            }
            ptr1 = ptr1->next;
        }
        lptr = ptr1;
    } while (swapped);

    cout << "Students sorted by Roll No in ascending order successfully.\n";
}

int main() {
    int choice, rollNo;
    string name;
    float marks;

    do {
        cout << "\n--- Menu ---\n";
        cout << "1. Add student\n";
        cout << "2. Delete student\n";
        cout << "3. Update student\n";
        cout << "4. Search student\n";
        cout << "5. Display students\n";
        cout << "6. Sort students by Roll No (ascending)\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Roll No: ";
                cin >> rollNo;
                cout << "Enter Name: ";
                cin >> name;
                cout << "Enter Marks: ";
                cin >> marks;
                addStudent(rollNo, name, marks);
                break;

            case 2:
                cout << "Enter Roll No to delete: ";
                cin >> rollNo;
                deleteStudent(rollNo);
                break;

            case 3:
                cout << "Enter Roll No to update: ";
                cin >> rollNo;
                updateStudent(rollNo);
                break;

            case 4:
                cout << "Enter Roll No to search: ";
                cin >> rollNo;
                searchStudent(rollNo);
                break;

            case 5:
                displayStudents();
                break;

            case 6:
                sortByRollNoAscending();
                break;

            case 7:
                cout << "Exiting program.\n";
                break;

            default:
                cout << "Invalid choice. Try again!\n";
        }
    } while (choice != 7);

    return 0;
}


