#ifndef ENSEMBLE__HPP
#define ENSEMBLE__HPP
#include "complexe.hpp"
#include "algebrique.hpp"
#include "polaire.hpp"
#include <vector>
#include <iostream>
template <typename T>
class Ensemble {
    std::vector<T> ensemble ; 
    public : 
        using iterator = std::vector<T>::iterator;
        using const_iterator = std::vector<T>::const_iterator;
        using value_type = T;

        Ensemble()=default ;
        void ajouter(const T& ) ;
        unsigned size() const ;

        iterator begin();
        iterator end();

        const_iterator begin()const ;
        const_iterator end()const ;

 


};

template <typename T>
T  moyenne(const Ensemble<T>& ) ;

void rotate(Ensemble<Polaire>& ens , const double& ang){
    auto it=ens.begin();
    while (it != ens.end()) {
        (*it).setArg((*it).getArg()+ang);
        ++it;
    }
}

void rotate(Ensemble<Algebrique>& ens , const double& ang){
    auto it=ens.begin();
    Algebrique tmp(std::cos(ang),std::sin(ang));
    while (it != ens.end()) {
        (*it)=(*it)*tmp;
        ++it;
    }
}

template <typename C>
typename C::value_type  moyenne_generique(const C& ) ;

template <typename C, typename T>
class RotatePivot {
    public : 
    static void apply (Ensemble<C>& ens, const double& ang, const T& pivot) ;
};

template <typename T>
class RotatePivot<Algebrique, T> {
public:
    static void apply(Ensemble<Algebrique>& ens,
                      const double& ang,
                      const T& pivot) {

        Algebrique p(pivot);
        Algebrique rotation(std::cos(ang), std::sin(ang));

        auto it = ens.begin();

        while (it != ens.end()) {
            *it = p + (*it - p) * rotation;
            ++it;
        }
    }
};

#include "ensemble.tpp"

#endif 

















/*#ifndef ENSEMBLE__HPP
#define ENSEMBLE__HPP
#include <vector>
#include "complexe.hpp"
#include "algebrique.hpp"
class Complexe;
class algebrique;

class Ensemble {
    std::vector<Complexe*> ensemble;
    public :

        using iterator = std::vector<Complexe*>::iterator;
        using const_iterator = std::vector<Complexe*>::const_iterator;
        Ensemble()=default ;
        void ajouter(Complexe &) ; 
        unsigned size() const {return ensemble.size();}
        iterator begin();
        iterator end();

        const_iterator begin() const;
        const_iterator end() const;

};

Algebrique moyenne(const Ensemble & ens ) ;


class MoyenneAlgebrique{

    public : 
        Algebrique operator()(const Ensemble & ens) const{
            return moyenne(ens);
        }
};




#endif*/

