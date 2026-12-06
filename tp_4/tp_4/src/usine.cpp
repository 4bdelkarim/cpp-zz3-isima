#include "usine.hpp"
#include "carte.hpp"

UsineCarte::UsineCarte(unsigned n):capacite(n){}

std::unique_ptr<Carte> UsineCarte::getCarte() {
    if (compteur >= capacite) {
        return nullptr;
    }

    std::unique_ptr<Carte> carte(new Carte(compteur));
    compteur++;

    return carte;
}

void remplir(paquet_t& p , UsineCarte& u) {
    while (auto carte = u.getCarte() ){
        p.push_back(std::move(carte));
    }
}

Ressource::Ressource(const int& quantite):stock(quantite){}
int Ressource::getStock() const{
    return stock;
}
void Ressource::consommer(const int& quantite) {
    stock-=quantite;
} 

Consommateur::Consommateur(const int& besoi, std::shared_ptr<Ressource>& r):besoin(besoi),ressource(r){}



void Consommateur::puiser(){
    if (ressource == nullptr) {
        return;
    }

    if (besoin >= ressource->getStock()) {
        ressource->consommer(ressource->getStock());
        ressource = nullptr;
    }
    else {
        ressource->consommer(besoin);
    }
}