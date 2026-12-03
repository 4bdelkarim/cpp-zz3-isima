#ifndef ENSEMBLE__HPP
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




#endif

