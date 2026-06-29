#include <iostream>
#include <vector>
using namespace std;


template <class T>
class Student
{
public:
    T id;
    string name;

   
    Student(T id, string name)
    {
        this->id = id;
        this->name = name;
    }

   
    void display()
    {
        cout << "ID : " << id << endl;
        cout << "Name : " << name << endl;
    }
};

int main()
{
    vector<Student<int>> students;

    
    students.push_back(Student<int>(101, "Mohit"));
    students.push_back(Student<int>(102, "Rahul"));
    students.push_back(Student<int>(103, "Amit"));

    cout << "\nAll Students:\n";
    for (int i = 0; i < students.size(); i++)
    {
        students[i].display();
        cout << "-------------" << endl;
    }

   
    int searchId = 102;
    bool found = false;

    cout << "\nSearching Student ID " << searchId << endl;

    for (int i = 0; i < students.size(); i++)
    {
        if (students[i].id == searchId)
        {
            students[i].display();
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "Student Not Found" << endl;
    }

 
    int removeId = 102;

    for (int i = 0; i < students.size(); i++)
    {
        if (students[i].id == removeId)
        {
            students.erase(students.begin() + i);
            cout << "Student ID " << removeId << " Removed Successfully" << endl;
            break;
        }
    }

    
    cout << "Students After Deletion:";

    for (int i = 0; i < students.size(); i++)
    {
        students[i].display();
        cout << "-------------" << endl;
    }

    return 0;
}