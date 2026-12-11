#include<bits/stdc++.h>
using namespace std;

class student{
  public:
  int age;
  int roll;
  string name;
  
};
class room{
  private:
  int r;
  int  persons;
  public:
  
  void setval(int a, int b, int p){
    if(p==123){
    r=a;
    persons=b;
  }
    else{
      cout<<"wrong user"<<endl;
    }
  }
  
  void show(){
    cout<<r<<endl;
  
}
  
};

int main(){
  //we can directly do this to make a object if class variables are public. 
  student s1;
  s1.age=3;
  s1.roll=33;
  s1.name="shashwat";// one way of declareing is this
  
  cout<<s1.name<<endl;
  student s2{12,23,"rohit"};// other way of declaring is this.
  cout<<s2.age<<endl;
  
  
  // what if varaibles are private ???
  //ans-> we can use functions which are public to  access or modify them;
  room r1;
  r1.setval(129,3,124);// also called setter function to set private values
  r1.show();// also called getter  to get the private values

  // benifts of using getter setter is that we can add condition while making them  
  //-> for example in above code we can set the values of room only if user is 123//

  /*
  -> it gives security  to data members of class
  */
 return 0;

 // THEORY ABOUT  CLASS AND OBJECT AND OOPS
/*
4 PILLAR OF OOPS:
 | Concept              | Meaning                                                                         | Example                                            |
| -------------------- | ------------------------------------------------------------------------------- | -------------------------------------------------- |
| **1. Encapsulation** | Hiding internal data and exposing only what’s needed (through getters/setters). | Private variables + public functions               |
| **2. Abstraction**   | Showing only essential features, hiding complex details.                        | You drive a car → you don’t see the engine details |
| **3. Inheritance**   | One class can use properties of another (reusability).                          | `class Dog : public Animal`                        |
| **4. Polymorphism**  | Same function behaves differently for different objects.                        | `speak()` → Dog says “Woof”, Cat says “Meow”       |


CLASS-> IS A USER DEFINED DATA TYPE WHICH CONTAINS DATA MEMBERS AND METHODS , IT IS A BLUE PRINT OF is_object;
OBJECT-> IS AN INSTANCE OF A CLASS;
To implement encapsulation, developers restrict access using modifiers like public, private, and protected. This achieves three main benefits:

Data Hiding: Declaring class variables as private prevents outside functions from altering them directly, which minimizes unexpected side effects and bugs.

Controlled Access: External code interacts with the private data exclusively through public methods (often called getters and setters), allowing the class to enforce validation rules before any data changes.

Modularity: The internal logic of a class can be completely rewritten without breaking the external applications that rely on it, provided the public methods remain the same.


Reduces complexity: Other developers (or other parts of the system) interact with a clean, simplified interface rather than raw logic.

Increases maintainability: You can completely rewrite, optimize, or replace the internal backend logic of a system without breaking the external code that depends on it.

Improves security: It prevents external components from accidentally breaking or tampering with sensitive underlying processes.

















*/


  
}