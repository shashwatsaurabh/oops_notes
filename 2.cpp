/*    IN THIS WE WILL LEARN ABOUT CONSTRUCTOR AND DESTRUCTOR*/
#include<bits/stdc++.h>
using namespace std;
class student{
    int age;
    int classs;
    char sec;
    string name;

    public:
    // constructor is a special member function with same name as of classs
    // it is used to initialize objects of its class
    // it is automatically invoked whenever an object is created
    // it does not have any return type
   // Memory is allocated (stack or heap depending on how object is declared).

//Constructor runs to initialize variables and do any setup.

//Object is ready to use.

student(int a, int b, char c, string s){
    age=a;
    classs=b;
    sec=c;
    name=s;
    cout<<"constructor called"<<name<<endl;

}

~student(){
    cout<<"destructor called"<<name<<endl;
}


    };
    int main(){
        student s1(12,3,'A',"shashwat");
        student s2(13,4,'B',"rohit");
        //destructor is automatically called when object goes out of scope
        // for example in above code destructor will be called when main function ends
        return 0;
    }




