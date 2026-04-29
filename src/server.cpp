#include "supermarche.h"
#include "../lib/mongoose.h" // On inclut la bibliothèque web
#include <iostream>

// Cette fonction décide de ce qu'on affiche dans le navigateur
static void fn(struct mg_connection *c, int ev, void *ev_data) { // 3 arguments ici
  if (ev == MG_EV_HTTP_MSG) {
    Supermarche monSuper;
    
    // CORRECTION : On utilise initialiser() au lieu de ajouterCaisse()
    monSuper.initialiser(3); 
    monSuper.ouvrirCaisse(0);
    
    std::string reponse = "<html><head><style>";
    reponse += "body { font-family: sans-serif; background-color: #f4f4f9; margin: 0; padding: 20px; }";
    reponse += ".header { background: #003366; color: white; padding: 20px; border-radius: 8px; margin-bottom: 20px; }";
    reponse += ".card { background: white; padding: 15px; border-radius: 8px; box-shadow: 0 2px 5px rgba(0,0,0,0.1); }";
    reponse += "</style></head><body>";
    
    reponse += "<div class='header'>";
    reponse += "<h1>Tableau de Bord : Supermarche L2RI</h1>";
    reponse += "<p>Developpeur : <strong>Abdallah Hanifa</strong></p>";
    reponse += "</div>";

    reponse += "<div class='card'>";
    reponse += "<h2>Status des Caisses</h2>";
    reponse += "<ul><li>Caisse 1 : <span style='color:green'>Ouverte</span></li>";
    reponse += "<li>Caisse 2 : <span style='color:red'>Fermee</span></li></ul>";
    reponse += "</div>";
    
    reponse += "</body></html>";

    mg_http_reply(c, 200, "Content-Type: text/html\r\n", reponse.c_str());
  }
}

int main() {
  struct mg_mgr mgr;
  mg_mgr_init(&mgr);                                      // Initialisation
  std::cout << "Serveur lance sur http://localhost:8000" << std::endl;
  mg_http_listen(&mgr, "http://0.0.0.0:8000", fn, NULL); // Ecoute sur le port 8000
  for (;;) mg_mgr_poll(&mgr, 1000);                      // Boucle infinie
  mg_mgr_free(&mgr);
  return 0;
}