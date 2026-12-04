#ifndef POLAIRE__HPP
#define POLAIRE__HPP
#include <numbers>
#include <cmath>
#include <iostream>
#include <string>
#include "complexe.hpp"

class Algebrique; 

class Polaire : public Complexe {
    double mod ;
    double arg ;
    public : 
        Polaire(const double  & Mod=0 , const double & Arg=0);
        Polaire(const Algebrique&);
        double getMod() const ;
        double getArg() const ;
        void setMod(const double & ) ;
        void setArg(const double & ) ; 
        virtual Algebrique versAlgebrique() const  override ;
        virtual void afficher(std::ostream &) const override ;
        

};



#endif POLAIRE__HPP





































/*#ifndef POLAIRE__HPP
#define POLAIRE__HPP
#include <cmath>

#include "complexe.hpp"
class Algebrique; 

class Polaire : public Complexe {
    double Mod; 
    double Arg; 

    public : 
        Polaire(double mod=0, double arg=0); 
        Polaire(const Algebrique& );
        virtual void afficher(std::ostream &) const override ; 
        double  getMod() const ; 
        double  getArg() const ;
        void setMod(const double& ) ; 
        void setArg(const double&) ; 
        Algebrique versAlgebrique() const override;
};

#endif

*/