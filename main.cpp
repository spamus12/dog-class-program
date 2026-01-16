// main.cpp
#include <iostream>
#include <string>


/* Class Definition */
class Dog {

private:
    std::string mName;
    int mAge;
    std::string mBreed;

public:

    // Constructor
    Dog(std::string name, int age, std::string breed) :
    mName{ name }, 
    mAge{ age }, 
    mBreed{ breed }
    {
        std::cout << "Dog " << mName << " initialized." << std::endl;
    }


    // Functional methods
    void bark() {
        std::cout << "Woof! Woof" << std::endl;
    }


    // Setter methods
    void set_name(std::string newName) {
        mName = newName;
    }

    void set_age(int newAge) {
        mAge = newAge;
    }

    void set_breed(std::string newBreed) {
        mBreed = newBreed;
    }


    // Getter methods
    std::string get_name() const {
        return mName;
    }

    int get_age() const {
        return mAge;
    }

    std::string get_breed() const {
        return mBreed;
    }
};


/* Test code */
int main() {
    // Object instantiation
    Dog dog{ Dog("Dotty", 3, "Texas Heeler") };

    // Display information
    std::string dogName{ dog.get_name() };
    int dogAge{ dog.get_age() };
    std::string dogBreed{ dog.get_breed() };

    std::cout << "Name: " << dogName << std::endl;
    std::cout << "Age: " << dogAge << std::endl;
    std::cout << "Breed: " << dogBreed << std::endl;

    // Change the age
    dog.set_age(4);

    // Bark
    dog.bark();

    return 0;
}
