#include <iostream>     
#include <string>       
using namespace std;    


class Student {
private:
    string name;        
    int rollNumber;    
    float marks;        
    char grade;         

public:

   
    void setName(string n) {
        name = n;       
    }

    
    string getName() {
        return name;    
    }

    
    void setRollNumber(int r) {
        rollNumber = r; 
            }

    
        int getRollNumber() {
        return rollNumber;
    }

    
    void setMarks(float m) {
        marks = m;
    }

   
    float getMarks() {
        return marks;
    }

    
    char getGrade() {
        return grade;
    }

    
    void calculateGrade() {

        if (marks >= 90 && marks <= 100)
            grade = 'A';          
        else if (marks >= 80)
            grade = 'B';          
        else if (marks >= 70)
            grade = 'C';          
        else if (marks >= 60)
            grade = 'D';          
        else
            grade = 'F';          
    }

   
    void display() {
        cout << "\n--- Student Information ---";
        cout << "\nName: " << name;
        cout << "\nRoll Number: " << rollNumber;
        cout << "\nMarks: " << marks;
        cout << "\nGrade: " << grade << endl;
    }
};

int main() {

    Student s;      
    int choice;     

    do {
   
        cout << "\n\n===== MENU =====";
        cout << "\n1. Accept Information";
        cout << "\n2. Display Information";
        cout << "\n3. Calculate Grade";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1: {
                string name;
                int roll;
                float marks;

               
                cout << "Enter Name: ";
                cin >> name;

                cout << "Enter Roll Number: ";
                cin >> roll;

                cout << "Enter Marks: ";
                cin >> marks;

                
                s.setName(name);
                s.setRollNumber(roll);
                s.setMarks(marks);

                break;
            }

            case 2:
                
                s.display();
                break;

            case 3:
               
                s.calculateGrade();
                cout << "Grade Calculated Successfully!";
                break;

            case 4:
                cout << "Exiting program...";
                break;

            default:
                cout << "Invalid choice!";
        }

    } while(choice != 4);   

    return 0;   
}