#include <iostream>
#include <string>
using namespace std;


class Client {
public:
    int id;
    string nom;
    string prenom;

public:

    Client() : id(0), nom(""), prenom("") {
        cout << "Client par défaut créé.\n";
    }

    Client(int i, string n, string p) : id(i), nom(n), prenom(p) {
        cout << "Client " << nom << " créé.\n";
    }

    Client(const Client& autre) {
        id = autre.id;
        nom = autre.nom;
        prenom = autre.prenom;
        cout << "Client copié.\n";
    }

    
    ~Client() {
        cout << "Client " << nom << " détruit.\n";
    }

    void afficher() const {
        cout << "Client [ID: " << id << ", Nom: " << nom << ", Prénom: " << prenom << "]\n";
    }
};



class Compte {
private:
    int numero;
    float solde;
    Client* client;            
    static int totalComptes;   

public:
    
    Compte() : numero(0), solde(0.0), client(nullptr) {
        totalComptes++;
        cout << "Compte par défaut créé.\n";
    }

    
    Compte(int num, float s, const Client& c) {
        numero = num;
        solde = s;
        client = new Client(c);
        totalComptes++;
        cout << "Compte " << numero << " créé pour le client " << c.nom << ".\n";
    }

  
    Compte(const Compte& autre) {
        numero = autre.numero;
        solde = autre.solde;
        if (autre.client != nullptr)
            client = new Client(*autre.client);
        else
            client = nullptr;
        totalComptes++;
        cout << "Compte copié.\n";
    }


    ~Compte() {
        totalComptes--;
        delete client;
        cout << "Compte " << numero << " détruit.\n";
    }

    void afficher() const {
        cout << "=== Compte Info ===\n";
        cout << "Numéro: " << numero << "\n";
        cout << "Solde: " << solde << " €\n";
        if (client)
            client->afficher();
        else
            cout << "Aucun client associé.\n";
        cout << "===================\n";
    }

    static void afficherTotalComptes() {
        cout << "Nombre total de comptes: " << totalComptes << "\n";
    }


    float getSolde() const { return solde; }
    void setSolde(float s) { solde = s; }
};


int Compte::totalComptes = 0;


inline float calculInteret(float solde, float taux) {
    return solde + (solde * taux / 100);
}


int main() {
    cout << "=== Début du programme ===\n\n";

    
    Client c1(1, "Dupont", "Jean");
    Client c2(2, "Martin", "Alice");

   
    Compte compte1(1001, 1500.0, c1);
    Compte compte2(1002, 2500.0, c2);

    Compte::afficherTotalComptes();

    cout << "\n--- Copie d'un compte ---\n";
    Compte compte3 = compte1;
    Compte::afficherTotalComptes();

    cout << "\n--- Affichage des comptes ---\n";
    compte1.afficher();
    compte2.afficher();
    compte3.afficher();

    cout << "\n--- Application des intérêts ---\n";
    float nouveauSolde = calculInteret(compte1.getSolde(), 5.0);
    compte1.setSolde(nouveauSolde);
    compte1.afficher();

    cout << "\n--- Suppression d'un compte ---\n";
    {
        Compte compteTemp(1003, 800.0, c1);
        Compte::afficherTotalComptes();
    } 

    Compte::afficherTotalComptes();

    cout << "\n=== Fin du programme ===\n";
    return 0;
}
