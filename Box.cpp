#include<iostream>
using namespace std;

class Box{
    private:

    int length;
    int width;
    int height;

public:
    Box(int l, int w, int h){
        length = l;
        width = w;
        height = h;
     }

void setDimensions( int length, int width, int height){
        this-> length = length;
        this-> width = width;
        this-> height = height;
}
    int volume(){
        return (length * width * height);

    }
};

int main(){
    Box b1(2,3,4);
    cout <<"volume after intialization : ";
    cout << b1.volume() << endl;


    b1.setDimensions(5, 6, 7);

    cout << "volume after intialization :";
    cout << b1.volume() << endl;

    return 0;
}

/*
 Answer this: 
 Why must initialization happen before assignment? 
initialization happen before when object is created and assignment happen when object is already exists.
Memory must exist before values can be assigned.
Constructor initializes object immediately after memory allocation.



 When is initialization preferred over assignment?

*/