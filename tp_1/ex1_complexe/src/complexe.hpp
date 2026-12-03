#ifndef COMPLEXE__HPP
#define COMPLEXE__HPP

#include <iostream>
#include <string>
#include <cmath>
class Algebrique;
class Complexe {
    
    public : 
    virtual void afficher(std::ostream & os)const =0; 
    virtual Algebrique versAlgebrique() const =0;
    virtual ~Complexe()=default ;

};
std::ostream & operator<<(std::ostream & os , const Complexe& c);


#endif COMPLEXE__HPP





























/*#ifndef COMPLEXE__HPP
#define COMPLEXE__HPP

#include <iostream>
#include <string>
class Algebrique;
class Complexe {
    public : 
        virtual void afficher (std::ostream &) const = 0;
        virtual Algebrique versAlgebrique() const=0;
        virtual ~Complexe()=default;
};
std::ostream& operator<<(std::ostream& , const Complexe& );




#endif

*/