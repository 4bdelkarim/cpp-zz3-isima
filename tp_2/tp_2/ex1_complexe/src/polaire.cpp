#include "polaire.hpp"
#include "algebrique.hpp"
#include <cmath>
#include <numbers>
constexpr double pi = std::numbers::pi;
Polaire::Polaire(const double  & Mod, const double & Arg):mod(Mod),arg(Arg){

}
Polaire::Polaire(const Algebrique& z) {
    arg=std::atan2(z.getIm(),z.getRe());
    mod=std::hypot(z.getRe(),z.getIm());
}
double Polaire::getMod() const{
    return mod;
}
double Polaire::getArg() const{
    return arg;
}
void Polaire::setMod(const double & Mod){
    mod=Mod;
}
void Polaire::setArg(const double & Arg) {
    arg=std::remainder(Arg, 2 * pi);
} 
Algebrique Polaire::versAlgebrique() const {
    return  Algebrique( mod*std::cos(arg),mod*std::sin(arg));
}

void Polaire::afficher(std::ostream & os ) const{
    os << "(mod=" << mod << ";arg=" << arg << ")" ;
}





































/*#include "polaire.hpp"
#include "algebrique.hpp"
#include <iostream>
#include <cmath>

Polaire::Polaire(double mod, double arg):Mod(mod),Arg(arg){
}
Polaire::Polaire(const Algebrique& alg){
    Mod=std::hypot(alg.getRe(),alg.getIm());
    Arg=std::atan2(alg.getIm(),alg.getRe());
}

double  Polaire::getMod() const{
    return Mod;
}

double  Polaire::getArg() const{
    return Arg;
}

void Polaire::setMod(const double& n) {
    Mod=n;
}

void Polaire::setArg(const double& m) {
    Arg=m;
}

void Polaire::afficher(std::ostream & os ) const {
    os << "(mod=" << Mod << ";arg=" << Arg << ")" ;

}
Algebrique Polaire::versAlgebrique()const {
    double re=Mod*std::cos(Arg);
    double im=Mod*std::sin(Arg);

    // On crée et on RETOURNE l'objet Algebrique
    return Algebrique(re, im);
}

*/