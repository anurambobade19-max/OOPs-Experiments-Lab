#include <iostream> 
using namespace std;      
 
class Student { 
private: 
    int marks; 
 
public: 
 
    Student() { 
        marks = 0; 
        cout << "Default Constructor Called" << endl; 
    } 
 
    Student(int m) { 
        marks = m; 
        cout << "Parameterized Constructor Called" << endl; 
    } 
 
    Student(const Student &s) { 
        marks = s.marks; 
        cout << "Copy Constructor Called" << endl; 
    } 
 
    ~Student() { 
        cout << "Destructor Called" << endl; 
    } 
}; 
 
int main() { 
 
    cout << "Creating first student:" << endl; 
    Student s1; 
    cout << "\nCreating second student:" << endl; 
    Student s2(85); 
    cout << "\nCreating third student:" << endl; 
    Student s3 = s2; 
 
    cout << "\nEnd of Program" << endl; 
 
    return 0; 
}