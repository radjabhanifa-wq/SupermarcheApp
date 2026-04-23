#pragma once
#include <vector>
#include "caisse.h"

class Supermarche {
public:
    Supermarche();
    void initialiser(int nbCaisses); // Crée les caisses + 1 express [cite: 459]
    void ajouterClient(const std::string& nom, int nbArticles); // Oriente le client [cite: 460]
    void servirClient(int numeroCaisse);
    void ouvrirCaisse(int numero);
    
    std::vector<Caisse>& getCaisses();
    int getTotalClientsServis() const;

private:
    std::vector<Caisse> caisses;
    int compteurId;
    int totalServis;
    Caisse& choisirCaisse(int nbArticles); // La logique d'orientation [cite: 461]
};