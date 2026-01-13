#include "inc/Animal.hpp"
#include "inc/Cat.hpp"
#include "inc/Dog.hpp"
#include "inc/WrongCat.hpp"
#include <iostream>

static void subjectTests() {
	std::cout << "SUBJECT TESTS" << std::endl << std::endl << std::endl;
    const Animal* meta = new Animal();
    const Animal* dog = new Dog();
    const Animal* cat = new Cat();


    std::cout << dog->getType() << " " << std::endl;
    std::cout << cat->getType() << " " << std::endl;
    dog->makeSound();
    cat->makeSound();
    meta->makeSound();

    delete dog;
    delete cat;
    delete meta;
}

static void wrongTests() {
	std::cout << std::endl << std::endl << std::endl << "WRONG TESTS" << std::endl << std::endl << std::endl;
    const WrongAnimal* meta = new WrongAnimal();
    const WrongAnimal* wCat = new WrongCat();

    std::cout << wCat->getType() << " " << std::endl;
    wCat->makeSound();
    meta->makeSound();

    delete wCat;
    delete meta;
}

static void copyTests() {
	std::cout << std::endl << std::endl << std::endl << "COPY TESTS" << std::endl << std::endl << std::endl;
    Dog a;
    Dog b(a);
    Dog c;
    c = b;

    Cat x;
    Cat y(x);
    Cat z;
    z = y;
}

int main() {
    subjectTests();
    wrongTests();
    copyTests();
    return 0;
}
