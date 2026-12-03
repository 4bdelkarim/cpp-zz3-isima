#include "algebrique.hpp"
#include "polaire.hpp"
#include "ensemble.hpp"
Algebrique::Algebrique(const double & Re, const double & Im):re(Re),im(Im){

}
Algebrique::Algebrique(const Polaire & p){
    re=p.getMod()*std::cos(p.getArg());
    im=p.getMod()*std::sin(p.getArg());
}

double Algebrique::getRe() const{
    return re;
}
double Algebrique::getIm() const {
    return im;
}
void Algebrique::setRe(const double & Re) {
    re=Re;
}
void Algebrique::setIm(const double & Im) {
    im=Im;
}
void Algebrique::afficher(std::ostream & os) const {
    os << "(re=" << re << ";im=" << im << ")" ;
}
Algebrique Algebrique::versAlgebrique() const {
    return Algebrique(re , im);
}

Algebrique Algebrique::moyenne(Ensemble &  ens) {
    if (ens.size()==0) {
        return Algebrique();
    }
} 


































/*#include "algebrique.hpp"
#include "polaire.hpp"
#include <iostream>
#include <cmath>


Algebrique ::Algebrique(double r, double m):re(r),im(m){
}
Algebrique::Algebrique(const Polaire& pol){
    re=pol.getMod()*std::cos(pol.getArg());
    im=pol.getMod()*std::sin(pol.getArg());
}

double  Algebrique::getRe() const{
    return re;
}

double  Algebrique::getIm() const{
    return im;
}

void Algebrique::setRe(const double& n) {
    re=n;
}

void Algebrique::setIm(const double& m) {
    im=m;
}

void Algebrique::afficher(std::ostream & os ) const {
    os << "(re=" << re << ";im=" << im << ")" ;

} 

Algebrique Algebrique::versAlgebrique() const {
    return Algebrique(re,im);
}
*/