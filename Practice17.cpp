
#include <iostream>
using namespace std;

// Compile-Time Polymorphism
class Registration
{
public:
    void registerCourse(int studentID)
    {
        cout << "Registration by Student ID: "
             << studentID << endl;
    }

    void registerCourse(string studentName)
    {
        cout << "Registration by Student Name: "
             << studentName << endl;
    }
};

// Run-Time Polymorphism
class Department
{
public:
    virtual void processRegistration()
    {
        cout << "Department Registration" << endl;
    }
};

class CSE : public Department
{
public:
    void processRegistration() override
    {
        cout << "CSE Department Registration" << endl;
    }
};

class BBA : public Department
{
public:
    void processRegistration() override
    {
        cout << "BBA Department Registration" << endl;
    }
};

int main()
{
    Registration r;

    // Early Binding
    r.registerCourse(101);
    r.registerCourse("Prottay");

    // Late Binding
    Department *ptr;

    CSE c;
    BBA b;

    ptr = &c;
    ptr->processRegistration();

    ptr = &b;
    ptr->processRegistration();

    return 0;
}
