#ifndef USINE_HPP
#define USINE_HPP

#include <memory>
#include <vector>
#include <iostream>
#include <sstream>
#include "carte.hpp"

class Carte;

class UsineCarte {
private:
    unsigned capacite;
    unsigned compteur = 0;

public:
    UsineCarte(const UsineCarte&) = delete;
    UsineCarte& operator=(const UsineCarte&) = delete;
    UsineCarte(unsigned n=52);
    std::unique_ptr<Carte> getCarte();
};
using pointeur_unique = std::unique_ptr<Carte>;
using paquet_t = std::vector<pointeur_unique>;

void remplir(paquet_t&  , UsineCarte& );
inline std::ostream& operator<<(std::ostream& os , const paquet_t& paquet) {
    auto it = paquet.begin() ;
    while (it !=paquet.end()){
        os << (*it)->getValeur() << " " ;
        ++it;
    }
    return os;
}


class Ressource {
    int stock ;
    public : 
        Ressource(const int& );
        int getStock() const ;
        void consommer(const int&) ;

};

using ressources_t = std::vector<std::weak_ptr<Ressource>>; 
class Consommateur {
    int besoin ;
    std::shared_ptr<Ressource> ressource;
    public : 
         Consommateur(const int& , std::shared_ptr<Ressource>& );
         void puiser() ;
};

inline std::ostream& operator<<(std::ostream& os,
                                const ressources_t& ressources) {
    auto it = ressources.begin();

    while (it != ressources.end()) {
        auto r = it->lock();

        if (r != nullptr) {
            os << r->getStock() << " ";
        }
        else {
            os << "- ";
        }

        ++it;
    }

    return os;
}


#endif