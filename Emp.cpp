#include<iostream>
#include<string>
using namespace std;

class Employee{
    private:
    const int employeeId;
    string name;
    float salary;

    public:
    Employee( int id , string n , float s): employeeId(id), name(n), salary(s)

     {
        // constructor body (empty because initialization already done)
    }

    // Q6.2 Display function
    void display()
    {
        cout << "Employee ID: " << employeeId << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
        cout << "---------------------" << endl;
    }
};

int main()
{
    Employee e1(101, "Rahul", 50000);
    Employee e2(102, "Anita", 60000);

    e1.display();
    e2.display();

    return 0;
}


