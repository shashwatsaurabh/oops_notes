// IN THIS WE WIL LEARN ABOUT  STATIC DATA MEMEBR AND METHODS
// AND ENCAPSULATION

// OK SO WHEN WE NEED A VARIBLE THAT CAN BE SHARED WITH EVERY INSTANCE OF  CLASS
// WE USE STATIC DATA MEMBER
//-> STATIC DATA MEMBER IS SHARED AMONG ALL OBJECTS OF CLASS

// how to instantiate static data member
//-> WE NEED TO DEFINE IT OUTSIDE THE CLASS DEFINITION
// static part is part of class not a parrt of object
// they are  attribute of class not of object
// we can access static data member by using class name also
// so we can  by using class name also
//-> CLASS_NAME :: STATIC_DATA_MEMBER_NAME
//for example:
#include<bits/stdc++.h>
using namespace std;
class c{
    private:
    static  int number;
    int size;
    public:

    c(int s){
        size=s;
        number++;
    }
    void show(){
        cout<<number<<endl;
    }
    static void showcount(){
        cout<<"number of objects created are "<<number<<endl;
    }

    // staic method  to acces static data member


};
int c::number=0;
int main(){
    c c1(1);
     c1.show();
    c c2(2);
    c2.show();
    c c3(3);
    
    c3.show();
    c::showcount();// accessing static method by class name
    return 0;
}
    
