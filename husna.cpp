#include <iostream>
#include <limits> 
#include <string>
#include <vector>
using namespace std;

struct Student {
    string name;
    int marks;
};

int main() {
    vector<Student> students; // saare students yahan save honge
    int choice;
    
    while (true) {
        cout << "\n--- Menu ---" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. View Students + Pass/Fail" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter Choice: ";
        
        cin >> choice;

        if (cin.fail()) {   
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
            cout << "Invalid input! Number enter karo.\n";
            continue;
        }

        if (choice == 1) { 
            Student s;
            cout << "Enter name: ";
            cin.ignore(); // buffer clear karne ke liye
            getline(cin, s.name);
            cout << "Enter marks: ";
            cin >> s.marks;
            students.push_back(s);
            cout << "Student added!\n";
        }
        else if (choice == 2) { 
            if (students.empty()) {
                cout << "Abhi koi student add nahi hua\n";
            } else {
                cout << "\n--- Student List ---" << endl;
                for (auto s : students) {
                    cout << "Name: " << s.name << ", Marks: " << s.marks;
                    if (s.marks >= 50) { // 50 se upar = pass
                        cout << " -> PASS\n";
                    } else {
                        cout << " -> FAIL\n";
                    }
                }
            }
        }
        else if (choice == 3) { 
            cout << "Exiting...\n"; 
            break; 
        }
        else { 
            cout << "Invalid choice! Try again.\n"; 
        }
    }
    return 0;
}