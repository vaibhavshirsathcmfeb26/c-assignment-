#include <iostream>
#include <vector>    
using namespace std;


class Employee {

private:
    int empID;          
    string empName;     
    double empSalary;  
public:

   
    void setEmpID(int id) {
        empID = id;
    }

    
    int getEmpID() {
        return empID;
    }


    void setEmpName(string name) {
        empName = name;
    }


    string getEmpName() {
        return empName;
    }

 
    void setEmpSalary(double salary) {
        empSalary = salary;
    }

    double getEmpSalary() {
        return empSalary;
    }


    double calculateGrossSalary() {

        double bonus;

      
        if (empSalary <= 5000)
            bonus = empSalary * 0.10;     
        else if (empSalary <= 10000)
            bonus = empSalary * 0.15;    
        else
            bonus = empSalary * 0.20;     

        return empSalary + bonus;         
    }

  
    void displayEmployeeDetails() {

        cout << "\n----- Employee Details -----";
        cout << "\nEmployee ID: " << empID;
        cout << "\nEmployee Name: " << empName;
        cout << "\nBasic Salary: " << empSalary;
        cout << "\nGross Salary: " << calculateGrossSalary() << endl;
    }
};

int main() {

    vector<Employee> employees;  
    int choice;

    do {
        cout << "\n===== EMPLOYEE MENU =====";
        cout << "\n1. Add New Employee";
        cout << "\n2. Calculate Gross Salary";
        cout << "\n3. Display Employee Details";
        cout << "\n4. Update Employee Information";
        cout << "\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice) {

            case 1: {
                Employee emp;
                int id;
                string name;
                double salary;
                bool isUnique = true;

                cout << "Enter Employee ID: ";
                cin >> id;

              
                for (auto &e : employees) {
                    if (e.getEmpID() == id) {
                        isUnique = false;
                        break;
                    }
                }

                if (!isUnique) {
                    cout << "Employee ID already exists!\n";
                    break;
                }

                cout << "Enter Employee Name: ";
                cin >> name;

                cout << "Enter Basic Salary: ";
                cin >> salary;

                emp.setEmpID(id);
                emp.setEmpName(name);
                emp.setEmpSalary(salary);

                employees.push_back(emp);

                cout << "Employee Added Successfully!\n";
                break;
            }

            case 2: {
                int id;
                cout << "Enter Employee ID: ";
                cin >> id;

                bool found = false;

                for (auto &e : employees) {
                    if (e.getEmpID() == id) {
                        cout << "Gross Salary: "
                             << e.calculateGrossSalary() << endl;
                        found = true;
                        break;
                    }
                }

                if (!found)
                    cout << "Employee Not Found!\n";

                break;
            }

            case 3: {
                int id;
                cout << "Enter Employee ID: ";
                cin >> id;

                bool found = false;

                for (auto &e : employees) {
                    if (e.getEmpID() == id) {
                        e.displayEmployeeDetails();
                        found = true;
                        break;
                    }
                }

                if (!found)
                    cout << "Employee Not Found!\n";

                break;
            }

            case 4: {
                int id;
                cout << "Enter Employee ID to Update: ";
                cin >> id;

                bool found = false;

                for (auto &e : employees) {
                    if (e.getEmpID() == id) {

                        string newName;
                        double newSalary;

                        cout << "Enter New Name: ";
                        cin >> newName;

                        cout << "Enter New Salary: ";
                        cin >> newSalary;

                        e.setEmpName(newName);
                        e.setEmpSalary(newSalary);

                        cout << "Employee Updated Successfully!\n";
                        found = true;
                        break;
                    }
                }

                if (!found)
                    cout << "Employee Not Found!\n";

                break;
            }

            case 5:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while(choice != 5);

    return 0;
}