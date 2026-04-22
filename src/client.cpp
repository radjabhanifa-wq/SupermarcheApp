#include "client.h"

// Le constructeur : il prépare le client quand on le crée
Client::Client(int id, const std::string& nom, int nbArticles) 
    : id(id), nom(nom), nbArticles(nbArticles) {
    // On enregistre l'heure précise de son arrivée
    this->tempsArrivee = time(nullptr); 
}

// Ces fonctions permettent de lire les informations du client
int Client::getId() const { return id; }
std::string Client::getNom() const { return nom; }
int Client::getNbArticles() const { return nbArticles; }
time_t Client::getTempsArrivee() const { return tempsArrivee; }

// Cette fonction transforme les infos en une phrase lisible
std::string Client::toString() const {
    return "Client #" + std::to_string(id) + " : " + nom + " (" + std::to_string(nbArticles) + " articles)";
}