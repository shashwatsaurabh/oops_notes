// here we will learn about types of inheritance in C++
// ok so there are 6 types of inheretence in c++
 //single level inherritance-> when a class is derived from a single base class
//multilevel -> when a class is derived from n one class and that class is derived from another class
//multiple ->when a class class is derived from more than 1 class
//hierarchical-> when  multiple clasees are derived from a base class
//hybrid-> it is mix of both mltiple and hierarchiacl

//multipath->when a class can be derived from more than 1 path

// to see the dia gram visite this-https://www.youtube.com/watch?v=W3kpFSbkqQ8&list=PLk6CEY9XxSICITtoUG_mJIBShyIYpeaoi;


// single level inheritance


#include<bits/stdc++.h>
using namespace std;
class animal{
    public:
    void speak(){
        cout<<"animal speaks"<<endl;
    }
};
class dog : public animal{
    public:
    void bark(){
        cout<<"dog barks"<<endl;
    }
};

 int main(){
    dog d1;
    d1.speak();
    d1.speak();
    return 0;
 }
//  A->B



// hierarchical inheritance
#include<bits/stdc++.h>
using namespace std;
class  animal {
    public:
    void speak()
    {
        cout<<"animal speaks"<<endl;
    }

};
class  dog : public animal{
    public:
    void speak(){
        cout<<"dog barks"<<endl;
    }
};
class cat : public animal{
    public:
    void speak(){
        cout<<"cat meows"<<endl;
    }   
};

int  main(){
    cat c1;
    c1.speak();
    dog d1;
    d1.speak();

    return 0;
}





  
