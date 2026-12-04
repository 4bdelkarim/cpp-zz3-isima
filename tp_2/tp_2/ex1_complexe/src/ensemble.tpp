#include "ensemble.hpp"
template <typename T>
void Ensemble<T>::ajouter(const T& c1) {
    ensemble.push_back(c1);
}
template <typename T>
unsigned Ensemble<T>::size() const {
    return ensemble.size();
}
template <typename T>
typename Ensemble<T>::iterator Ensemble<T>::begin() {
    return ensemble.begin();
}

template <typename T>
typename Ensemble<T>::iterator Ensemble<T>::end() {
    return ensemble.end();
}

template <typename T>
typename Ensemble<T>::const_iterator Ensemble<T>::begin() const {
    return ensemble.begin();
}

template <typename T>
typename Ensemble<T>::const_iterator Ensemble<T>::end() const {
    return ensemble.end();
}

template <typename T>
T  moyenne(const Ensemble<T>& ens) {
    Algebrique somme(0,0) ;
    if (ens.size()==0) {
        return T(somme );
    }
    auto it = ens.begin();
    while(it != ens.end()) {
        somme = somme + (*it);
        ++it;
    }

    unsigned n=ens.size();

    return T(somme/n);
}

template <typename C>
typename C::value_type  moyenne_generique(const C& cont){
    Algebrique somme(0,0) ;
    using T = typename C::value_type;
    if (cont.size()==0) {
        return T(somme);
    }
    auto it = cont.begin();
    while(it != cont.end()) {
        somme = somme + (*it);
        ++it;
    }

    unsigned n=cont.size();

    return T(somme/n);
}

template <typename C, typename T>
void RotatePivot<C,T>::apply(Ensemble<C>& ens, const double& ang, const T& pivot){
    Algebrique p(pivot);
    auto it = ens.begin();

    while (it != ens.end()) {

        Algebrique z = Algebrique(*it) - p;

        Polaire w(z);
        w.setArg(w.getArg() + ang);

        *it = C(Algebrique(w) + p);

        ++it;
    }
}

