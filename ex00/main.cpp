/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jopedro- <jopedro-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 12:30:14 by jopedro-          #+#    #+#             */
/*   Updated: 2026/01/14 12:30:16 by jopedro-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "inc/Animal.hpp"
#include "inc/Cat.hpp"
#include "inc/Dog.hpp"
#include "inc/WrongCat.hpp"
#include <iostream>

static void subjectTests() {
    std::cout << "\n=== Subject Tests ===" << std::endl;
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
    std::cout << "\n=== Wrong Tests ===" << std::endl;
    const WrongAnimal* meta = new WrongAnimal();
    const WrongAnimal* wCat = new WrongCat();

    std::cout << wCat->getType() << " " << std::endl;
    wCat->makeSound();
    meta->makeSound();

    delete wCat;
    delete meta;
}

static void copyTests() {
    std::cout << "\n=== Copy Tests ===" << std::endl;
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
