/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jopedro- <jopedro-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 12:32:43 by jopedro-          #+#    #+#             */
/*   Updated: 2026/01/14 12:49:41 by jopedro-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "inc/AMateria.hpp"
#include "inc/Character.hpp"
#include "inc/Cure.hpp"
#include "inc/Ice.hpp"
#include "inc/MateriaSource.hpp"
#include <iostream>

static void subjectExample() {
    std::cout << "\n=== Subject Example ===" << std::endl;
    IMateriaSource* src = new MateriaSource();

    AMateria* iceTemplate = new Ice();
    src->learnMateria(iceTemplate);
    delete iceTemplate;

    AMateria* cureTemplate = new Cure();
    src->learnMateria(cureTemplate);
    delete cureTemplate;

    ICharacter* me = new Character("me");

    AMateria* tmp = 0;
    tmp = src->createMateria("ice");
    me->equip(tmp);
    tmp = src->createMateria("cure");
    me->equip(tmp);

    ICharacter* bob = new Character("bob");
    me->use(0, *bob);
    me->use(1, *bob);

    delete bob;
    delete me;
    delete src;
}

static void inventoryTests() {
    std::cout << "\n=== Inventory Tests ===" << std::endl;
    MateriaSource src;

    AMateria* iceTemplate = new Ice();
    src.learnMateria(iceTemplate);
    delete iceTemplate;

    AMateria* cureTemplate = new Cure();
    src.learnMateria(cureTemplate);
    delete cureTemplate;

    Character hero("hero");
    AMateria* items[5];

    for (int i = 0; i < 5; ++i) {
        items[i] = (i % 2 == 0) ? src.createMateria("ice") : src.createMateria("cure");
        hero.equip(items[i]);
    }

    hero.use(-1, hero);
    hero.use(4, hero);
    hero.use(0, hero);
    hero.use(1, hero);
    hero.use(2, hero);
    hero.use(3, hero);

    hero.unequip(1);
    hero.use(1, hero);
    delete items[1];
    hero.use(1, hero);
    hero.use(3, hero);
    delete items[3];
    hero.use(3, hero);
    delete items[4];
    hero.use(4, hero);
}

static void deepCopyTests() {
    std::cout << "\n=== Deep Copy Tests ===" << std::endl;
    MateriaSource src;

    AMateria* iceTemplate = new Ice();
    src.learnMateria(iceTemplate);
    delete iceTemplate;

    Character alpha("alpha");
    AMateria* ice = src.createMateria("ice");
    alpha.equip(ice);

    Character beta(alpha);
    alpha.unequip(0);
    delete ice;

    beta.use(0, alpha);
}

int main() {
    subjectExample();
    inventoryTests();
    deepCopyTests();
    return 0;
}
