#ifndef CARTE_HPP
#define CARTE_HPP

class Carte {
private:
    unsigned valeur;
    static unsigned compteur ;
    Carte(unsigned val);
    friend class UsineCarte ;

public:
    Carte(const Carte&) = delete;
    Carte& operator=(const Carte&) = delete;
    unsigned getValeur() const;
    static unsigned getCompteur() ;
    ~Carte();
};

#endif