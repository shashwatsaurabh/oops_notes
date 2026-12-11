// HERE we HAVE THE  TEXT AND  EXAMPLE OF THIS TOPIC

/*

  encapsulation is a  process of wrapping data members and methods together using class

  it restricts direct access to some of the object's components
  -> it is a protective barrier that keeps the data and code safe within the object
  -> here  we can check the data integrity by preventing outside code from directly accessing it
  -> we use if to acheive data hiding
 we use access modifiers to achieve encapsulation
  there are 3 acces modifiers in c++
  1. public -> members are accessible from outside the class
  2. private -> members are not accessible from outside the class
  3. protected -> members are not accessible from outside the class but are accessible in derived class
class BankAccount {
private:
    int balance;

public:
    void deposit(int amount) { balance += amount; }
    int getBalance() { return balance; }
};

  abstraction is the process of hiding the implementation details and showing only functionality to the user

  it helps to reduce complexity and increase efficiency

  we can achieve abstraction using classes and objects

  by using abstraction we can focus on what the object does instead of how it does it

  we can give example of  tv remote we use function buttons without knowing the internal working of tv

*/
// class Car {
// public:
//     void igniteEngine() { /* complex logic */ }
//     void injectFuel() { /* complex logic */ }
//     void rotateCrankshaft() { /* complex logic */ }
// };
// class Car {
// public:
//     void start() {
//         igniteEngine();
//         injectFuel();
//         rotateCrankshaft();
//     }
// private:
//     void igniteEngine() { /* complex logic */ }
//     void injectFuel() { /* complex logic */ }
//     void rotateCrankshaft() { /* complex logic */ }
// };
// “Users work with WHAT, not HOW”

// What user sees:
// car.start();

// What user does NOT need to know:
// igniteEngine();
// injectFuel();
// rotateCrankshaft();


// 🔹 The user doesn’t care how the engine starts
// 🔹 They only care that the car starts

// 👉 Abstraction reduces mental load

// 2️⃣ Loose Coupling

// “Changes inside class don’t affect outside code”

// Internal change (no impact on user code)
// private:
//     void injectFuel() {
//         // updated logic for hybrid engine
//     }

// User code remains SAME:
// car.start();


// 🔹 Outside code is not coupled to internal methods
// 🔹 No recompilation / rewrite of user logic

// 👉 Low dependency = loose coupling

// 3️⃣ Security

// “Prevents misuse of internal data & methods”

// Because internals are private:
// car.injectFuel();     // ❌ Compile-time error
// car.rotateCrankshaft(); // ❌ Not allowed

// Only safe operation allowed:
// car.start();          // ✅


// 🔹 User cannot start engine in wrong sequence
// 🔹 Prevents invalid states

// 👉 Abstraction + encapsulation = safer code

// 4️⃣ Maintainability

// “Modify internals without breaking codebase”

// Tomorrow you add logging, validation, or retries:
// void start() {
//     logStart();
//     igniteEngine();
//     injectFuel();
//     rotateCrankshaft();
// }

// void logStart() {
//     // logging logic
// }

// User code still:
// car.start();


// 🔹 Only one place to change logic
// 🔹 No ripple effects across system

// 👉 Easy to maintain & debug

// 5️⃣ Scalability

// “Add features without changing public API”

// New feature: electric start
// void start() {
//     if (isElectric)
//         startElectricMotor();
//     else {
//         igniteEngine();
//         injectFuel();
//         rotateCrankshaft();
//     }
// }

// User code unchanged:
// car.start();


// 🔹 Same interface, new behavior
// 🔹 System grows without breaking users

// 👉 Scalable design