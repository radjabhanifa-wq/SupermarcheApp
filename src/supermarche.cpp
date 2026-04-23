#include "supermarche.h"

Supermarche::Supermarche() : compteurId(1), totalServis(0) {}

void Supermarche::initialiser(int nbCaisses) {
    caisses.clear();
    // On crée les caisses normales
    for(int i = 1; i <= nbCaisses; i++) {
        caisses.push_back(Caisse(i, false));
    }
    // On ajoute la caisse express (toujours la dernière) [cite: 459]
    caisses.push_back(Caisse(nbCaisses + 1, true));
    caisses.back().ouvrir(); // La caisse express est toujours ouverte [cite: 303]
}

Caisse& Supermarche::choisirCaisse(int nbArticles) {
    // Règle 1 : Moins de 10 articles -> Express [cite: 461]
    if (nbArticles <= 10) {
        for (auto& c : caisses) {
            if (c.isExpress()) return c;
        }
    }
    // Règle 2 : Sinon, la caisse ouverte la moins chargée 
    Caisse* meilleure = nullptr;
    for (auto& c : caisses) {
        if (c.estOuverte() && !c.isExpress()) {
            if (!meilleure || c.getTailleFile() < meilleure->getTailleFile()) {
                meilleure = &c;
            }
        }
    }
    return (meilleure) ? *meilleure : caisses.back(); // Repli sur express si tout est fermé
}

void Supermarche::ajouterClient(const std::string& nom, int nbArticles) {
    Caisse& c = choisirCaisse(nbArticles);
    c.ajouterClient(Client(compteurId++, nom, nbArticles));
}

void Supermarche::servirClient(int numeroCaisse) {
    for (auto& c : caisses) {
        if (c.getNumero() == numeroCaisse && !c.estVide()) {
            c.servirClient();
            totalServis++;
            return;
        }
    }
}

std::vector<Caisse>& Supermarche::getCaisses() { return caisses; }
int Supermarche::getTotalClientsServis() const { return totalServis; }
void Supermarche::ouvrirCaisse(int numero) {
    for (auto& c : caisses) {
        if (c.getNumero() == numero) {
            c.ouvrir();
            return;
        }
    }
}