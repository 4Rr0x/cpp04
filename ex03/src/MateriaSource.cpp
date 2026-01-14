/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jopedro- <jopedro-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 12:32:39 by jopedro-          #+#    #+#             */
/*   Updated: 2026/01/14 12:32:40 by jopedro-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/MateriaSource.hpp"
#include "../inc/AMateria.hpp"

MateriaSource::MateriaSource() {
    for (int i = 0; i < 4; ++i) {
        storage[i] = 0;
    }
}

MateriaSource::MateriaSource(const MateriaSource& other) {
    for (int i = 0; i < 4; ++i) {
        storage[i] = 0;
    }
    *this = other;
}

MateriaSource& MateriaSource::operator=(const MateriaSource& other) {
    if (this != &other) {
        for (int i = 0; i < 4; ++i) {
            delete storage[i];
            storage[i] = 0;
        }
        for (int i = 0; i < 4; ++i) {
            if (other.storage[i]) {
                storage[i] = other.storage[i]->clone();
            }
        }
    }
    return *this;
}

MateriaSource::~MateriaSource() {
    for (int i = 0; i < 4; ++i) {
        delete storage[i];
    }
}

void MateriaSource::learnMateria(AMateria* m) {
    if (!m) {
        return;
    }
    for (int i = 0; i < 4; ++i) {
        if (!storage[i]) {
            storage[i] = m->clone();
            return;
        }
    }
}

AMateria* MateriaSource::createMateria(std::string const& type) {
    for (int i = 0; i < 4; ++i) {
        if (storage[i] && storage[i]->getType() == type) {
            return storage[i]->clone();
        }
    }
    return 0;
}
