#pragma once
#include <string>
#include <ctime>

class Client {
public:
    // Le constructeur : pour créer un client (id, nom, nbArticles)
    Client(int id, const std::string& nom, int nbArticles);

    // Les "Getters" : pour récupérer les infos
    int getId() const;
    std::string getNom() const;
    int getNbArticles() const;
    time_t getTempsArrivee() const;

    // Pour transformer les infos en texte
    std::string toString() const;

private:
    int id;
    std::string nom;
    int nbArticles;
    time_t tempsArrivee; // Heure d'entrée en caisse
};