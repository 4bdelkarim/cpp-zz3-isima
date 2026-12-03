#include "ensemble.hpp"
#include "algebrique.hpp"


void Ensemble::ajouter(Complexe & c) {
    ensemble.push_back(&c);
}

Ensemble::iterator Ensemble::begin() {
    return ensemble.begin();
}

Ensemble::iterator Ensemble::end() {
    return ensemble.end();
}

Ensemble::const_iterator Ensemble::begin() const {
    return ensemble.begin();
}

Ensemble::const_iterator Ensemble::end() const {
    return ensemble.end();
}
Algebrique moyenne(const Ensemble & ens ){ 
    if (ens.size() == 0) {
        return Algebrique();
    }
    
    auto it = ens.begin();

    double re = 0;
    double im = 0;

    while(it != ens.end()){
        Algebrique tmp = (*it)->versAlgebrique();
        re += tmp.getRe();
        im += tmp.getIm();
        ++it ;
    }
    im=im/ens.size();
    re=re/ens.size();
    return Algebrique(re,im);
}
