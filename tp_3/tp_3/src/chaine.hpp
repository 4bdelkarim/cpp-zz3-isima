#ifndef CHAINE__HPP
#define CHAINE__HPP

#include <exception>
#include <string>
#include <iostream>
#include <sstream>
#include "demangle.hpp"
#include <typeinfo>

class ExceptionChaine : public std::exception {
    std::string mssg ;
    public :
        template <typename T>
        ExceptionChaine(const T& x){
            mssg="Conversion en chaine impossible pour '" + demangle(typeid(x).name()) + "'";
        }
        const char * what() const noexcept override {
            return mssg.c_str();
        }
};

template <typename T>
std::string chaine(T& x ) {
    throw ExceptionChaine(x);
}

inline std::string chaine( std::string& x) {
    return x;
}

inline std::string chaine(int& x) {
    std::stringstream ss;

    ss << x ;
    std::string resultat = ss.str();

    return resultat;

}

inline std::string chaine(double& x) {
    return std::to_string(x);
}



#endif CHAINE__HPP