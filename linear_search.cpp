#include <iostream>
#include <string>
using namespace std;

struct Student {
    int roll;
    string name;
    int marks;
};

int linearSearch(Student students[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (students[i].roll == key) {
            return i;
        }
    }
    return -1;
}

int main() {
    const int MAX = 100;
    Student students[MAX];
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter roll, name and marks for student " << i + 1 << ": ";
        cin >> students[i].roll >> students[i].name >> students[i].marks;
    }

    int key;
    cout << "Enter roll number to search: ";
    cin >> key;

    int index = linearSearch(students, n, key);

    if (index != -1) {
        cout << "Student found!" << endl;
        cout << "Roll: " << students[index].roll << endl;
        cout << "Name: " << students[index].name << endl;
        cout << "Marks: " << students[index].marks << endl;
    } else {
        cout << "Student with roll " << key << " not found." << endl;
    }

    return 0;
}