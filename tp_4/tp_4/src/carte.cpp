#include "carte.hpp"
unsigned Carte::compteur = 0;
Carte::Carte(unsigned val) : valeur(val) {++compteur;}

unsigned Carte::getValeur() const {
    return valeur;
}
unsigned Carte::getCompteur() {
    return compteur;
}

Carte::~Carte(){--compteur;}
