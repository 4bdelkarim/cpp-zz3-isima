#include "complexe.hpp"


std::ostream & operator<<(std::ostream & os , const Complexe& c) {
    c.afficher(os) ;
    return os ;
}













/*#include "complexe.hpp"
#include <iostream>


std::ostream& operator<<(std::ostream& os, const Complexe& comp){
    comp.afficher(os);
    return os;
}

*/