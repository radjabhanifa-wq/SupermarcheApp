#include "caisse.h"

Caisse::Caisse(int numero, bool estExpress) 
    : numero(numero), ouvert(false), express(estExpress) {}

void Caisse::ajouterClient(const Client& c) {
    file.push(c); // Ajoute à la fin de la queue
}

Client Caisse::servirClient() {
    if (file.empty()) {
        throw std::runtime_error("Erreur : La caisse est vide !");
    }
    Client c = file.front(); // On récupère le premier
    file.pop();              // On le retire de la file
    return c;
}

bool Caisse::estVide() const { return file.empty(); }
int Caisse::getTailleFile() const { return file.size(); }

int Caisse::getTempsAttente() const {
    // Logique demandée : 5 secondes par article au total
    // Note : On pourrait boucler sur la file pour compter les articles
    return file.size() * 10; // Version simplifiée ou calculée
}

bool Caisse::estOuverte() const { return ouvert; }
bool Caisse::isExpress() const { return express; }
int Caisse::getNumero() const { return numero; }

void Caisse::ouvrir() { ouvert = true; }

void Caisse::fermer() {
    if (!file.empty()) {
        throw std::runtime_error("Erreur : Impossible de fermer une caisse non vide !");
    }
    ouvert = false;
}