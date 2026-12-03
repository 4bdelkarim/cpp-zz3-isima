#ifndef ALGEBRIQUE__CPP
#define ALGEBRIQUE__CPP

#include "complexe.hpp"
#include <iostream>
#include <string>
class Polaire ; 
class Ensemble;
class Algebrique : public Complexe {
    double re ; 
    double im ;
    public : 
        Algebrique(const double & Re=0 , const double & Im=0) ;
        Algebrique(const Polaire & );
        double getRe() const ;
        double getIm() const ;
        void setRe(const double & ) ;
        void setIm(const double & ) ;
        virtual Algebrique versAlgebrique() const override ;
        virtual void afficher(std::ostream &) const override ;
        static Algebrique moyenne(Ensemble & ) ; 
};


#endif ALGEBRIQUE__CPP







































/*#ifndef ALGEBRIQUE__HPP
#define ALGEBRIQUE__HPP

#include "complexe.hpp"

class Polaire;

class Algebrique : public Complexe {
    double re; 
    double im; 

    public : 
        Algebrique(double r=0, double i=0);
        Algebrique(const Polaire& );
        virtual void afficher(std::ostream &) const override ; 
        double  getRe() const ; 
        double  getIm() const ;
        void setRe(const double& ) ; 
        void setIm(const double&) ; 
        Algebrique versAlgebrique()const override ;
};

#endif

*/