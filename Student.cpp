#include<iostream>
using namespace std;

class Student {
    protected:
    int rollNum;

    public:

    Student(int r){
        rollNum = r;
    }
    
    
        virtual void display(){
            cout << "Roll Number : " << rollNum << endl;
        
        }
          
};

class Result : public Student{
    private:
        int marks;

    public : 
        Result(int r, int m) : Student(r) {   // calling base class constructor
        marks = m;
    }
    void display(){
        cout << "Roll Number :" << rollNum << endl;
        cout << "Marks :" << marks << endl;

    }
};

int main() {

    Result r1(101, 85);

    Student* ptr;

    ptr = &r1;

    ptr->display();

    return 0;
}