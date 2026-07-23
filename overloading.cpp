#include <iostream>

// ---------- PA0201: Invoke an overloaded function ----------
class Calculator
{
public:
    int add(int a, int b) // version 1: adds two ints
    {
        return a + b;
    }

    double add(double a, double b) // version 2: overloaded to accept doubles instead
    {
        return a + b;
    }

    int add(int a, int b, int c) // version 3: overloaded to accept three ints
    {
        return a + b + c;
    }
};

// ---------- PA0202: Invoke operator overloading ----------
class Point
{
public:
    int x, y;
    Point(int xVal, int yVal) : x(xVal), y(yVal) {}

    Point operator+(const Point& other) // overloads + so two Points can be added together
    {
        return Point(x + other.x, y + other.y);
    }
};

// ---------- PA0203 & PA0204: Override the base function of a class / Declare a virtual function ----------
class Animal
{
public:
    virtual void makeSound() // virtual - allows child classes to override this
    {
        std::cout << "Animal makes a generic sound." << std::endl;
    }

    virtual ~Animal() // ---------- PA0205: Call a destructor ----------
    {
        std::cout << "Animal destructor called." << std::endl;
    }
};

class Dog : public Animal
{
public:
    void makeSound() override // overrides the base class's version
    {
        std::cout << "Dog barks: Woof!" << std::endl;
    }

    ~Dog() // destructor for Dog, runs before Animal's destructor
    {
        std::cout << "Dog destructor called." << std::endl;
    }
};

int main()
{
    // ---------- PA0201: Invoke an overloaded function ----------
    std::cout << "--- PA0201: Overloaded Function Calls ---" << std::endl;
    Calculator calc;
    std::cout << "add(2, 3) = " << calc.add(2, 3) << std::endl;             // calls int version
    std::cout << "add(2.5, 3.5) = " << calc.add(2.5, 3.5) << std::endl;     // calls double version
    std::cout << "add(1, 2, 3) = " << calc.add(1, 2, 3) << std::endl;       // calls three-int version

    // ---------- PA0202: Invoke operator overloading ----------
    std::cout << "\n--- PA0202: Operator Overloading ---" << std::endl;
    Point p1(2, 3);
    Point p2(4, 5);
    Point p3 = p1 + p2; // uses our overloaded + operator
    std::cout << "p3 = (" << p3.x << ", " << p3.y << ")" << std::endl;

    // ---------- PA0203 & PA0204: Virtual function and overriding ----------
    std::cout << "\n--- PA0203 & PA0204: Virtual Function and Overriding ---" << std::endl;
    Animal* myAnimal = new Dog(); // base class pointer, pointing to a derived object
    myAnimal->makeSound(); // calls Dog's overridden version, not Animal's, because it's virtual

    // ---------- PA0205: Call a destructor ----------
    std::cout << "\n--- PA0205: Calling Destructors ---" << std::endl;
    delete myAnimal; // triggers Dog's destructor, then Animal's destructor automatically

    return 0;
}