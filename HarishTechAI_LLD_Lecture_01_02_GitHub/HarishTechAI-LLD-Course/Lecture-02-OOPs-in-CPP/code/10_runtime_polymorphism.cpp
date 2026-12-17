#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Animal sound" << endl;
    }

    virtual ~Animal() = default;
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() override {
        cout << "Cat meows" << endl;
    }
};

class Cow : public Animal {
public:
    void sound() override {
        cout << "Cow moos" << endl;
    }
};

int main() {
    Dog dog;
    Cat cat;
    Cow cow;

    Animal* animal = &dog;
    animal->sound();

    animal = &cat;
    animal->sound();

    animal = &cow;
    animal->sound();

    return 0;
}
