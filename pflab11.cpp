#include <iostream>
#include <vector>
using namespace std;

struct student {
    string name;
    int id;
    char sec;
    int batch;
    string enroll;
};
int main() {
    vector<student> b(5);  
    for (int i = 0; i < 5; i++) {
        cout << "Enter name of student " << i+1 << ": ";
        cin >> b[i].name;

        cout << "Enter id of student " << i+1 << ": ";
        cin >> b[i].id;

        cout << "Enter section of student " << i+1 << ": ";
        cin >> b[i].sec;

        cout << "Enter batch of student " << i+1 << ": ";
        cin >> b[i].batch;

        cout << "Is student " << i+1 << " enrolled? (yes/no): ";
        cin >> b[i].enroll;
    }
      
      
    
    cout << "--- Student Data ---"<<endl;
    for (int i = 0; i < 5; i++) {
        cout << "Student " << i+1 << ":"<<endl;;
        cout << "Name: " << b[i].name << endl;
        cout << "ID: " << b[i].id << endl;
        cout << "Section: " << b[i].sec << endl;
        cout << "Batch: " << b[i].batch << endl;
        cout << "Enrolled: " << b[i].enroll << endl;
        cout << "---------------------"<<endl;
    }
    

    return 0;
}