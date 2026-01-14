/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jopedro- <jopedro-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 12:31:11 by jopedro-          #+#    #+#             */
/*   Updated: 2026/01/14 12:31:12 by jopedro-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "inc/Animal.hpp"
#include "inc/Cat.hpp"
#include "inc/Dog.hpp"
#include "inc/WrongCat.hpp"
#include <iostream>

static void subjectTests() {
    std::cout << "\n=== Subject Tests ===" << std::endl;
    const Animal* animal = new Animal();
    const Animal* dog = new Dog();
    const Animal* cat = new Cat();

    std::cout << dog->getType() << " " << std::endl;
    std::cout << cat->getType() << " " << std::endl;
    cat->makeSound();
    dog->makeSound();
    animal->makeSound();

    delete cat;
    delete dog;
    delete animal;
}

static void wrongTests() {
    std::cout << "\n=== Wrong Tests ===" << std::endl;
    const WrongAnimal* wrongAnimal = new WrongAnimal();
    const WrongAnimal* wrongCat = new WrongCat();

    std::cout << wrongCat->getType() << " " << std::endl;
    wrongCat->makeSound();
    wrongAnimal->makeSound();

    delete wrongCat;
    delete wrongAnimal;
}

static void arrayTests() {
    std::cout << "\n=== Array Tests ===" << std::endl;
    const int count = 6;
    Animal* animals[count];

    for (int i = 0; i < count; ++i) {
        if (i < count / 2) {
            animals[i] = new Dog();
        } else {
            animals[i] = new Cat();
        }
    }

    for (int i = 0; i < count; ++i) {
        delete animals[i];
    }
}

static void deepCopyTests() {
    std::cout << "\n=== Deep Copy Tests ===" << std::endl;
    Dog originalDog;
    originalDog.setIdea(0, "chase the ball");

    Dog copyDog(originalDog);
    originalDog.setIdea(0, "sleep");

    std::cout << "Original dog idea: " << originalDog.getIdea(0) << std::endl;
    std::cout << "Copied dog idea: " << copyDog.getIdea(0) << std::endl;

    Cat originalCat;
    originalCat.setIdea(0, "hunt the laser");

    Cat copyCat;
    copyCat = originalCat;
    originalCat.setIdea(0, "ignore humans");

    std::cout << "Original cat idea: " << originalCat.getIdea(0) << std::endl;
    std::cout << "Copied cat idea: " << copyCat.getIdea(0) << std::endl;
}

int main() {
    subjectTests();
    wrongTests();
    arrayTests();
    deepCopyTests();
    return 0;
}
