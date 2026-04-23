#include <iostream>
#include <vector>
#include "supermarche.h"

int main() {
    Supermarche monIntermarche;
    
    // On initialise avec 3 caisses normales + 1 express automatique
    std::cout << "--- Initialisation du Supermarche ---" << std::endl;
    monIntermarche.initialiser(3);
    
    // On ouvre les caisses 1 et 2 (la 3 reste fermee pour le test)
    monIntermarche.ouvrirCaisse(1);
    monIntermarche.ouvrirCaisse(2);
    
    std::cout << "Ajout de clients de test..." << std::endl;
    
    // Test 1 : Un client avec peu d'articles (doit aller en Express)
    monIntermarche.ajouterClient("Abdallah", 5); 
    
    // Test 2 : Des clients avec beaucoup d'articles (doivent se repartir)
    monIntermarche.ajouterClient("Mariam", 15); // Va en caisse 1
    monIntermarche.ajouterClient("Kaled", 20);  // Va en caisse 2
    monIntermarche.ajouterClient("Fama", 12);   // Va en caisse 1 (car moins de monde que la 2)

    // Affichage des resultats
    std::cout << "\n--- Etat des Caisses ---" << std::endl;
    for (const auto& caisse : monIntermarche.getCaisses()) {
        std::string type = caisse.isExpress() ? "[EXPRESS]" : "[NORMALE]";
        std::string etat = caisse.estOuverte() ? "Ouverte" : "Fermee";
        std::cout << "Caisse #" << caisse.getNumero() << " " << type 
                  << " | " << etat << " | Clients : " << caisse.getTailleFile() << std::endl;
    }

    return 0;
}