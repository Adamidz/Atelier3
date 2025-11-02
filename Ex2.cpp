#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
using namespace std;

class Fichier {
    private:
    char* adresse;
    int longueur;
    public:
    Fichier (){
        longueur = 0;
        adresse = nullptr;

    }
    void Creation(int t){
        longueur = t;
        adresse = new char[longueur];
        cout << "Espace de " << longueur << " octets alloué." << endl;
 
    }

    void Remplit(){
        if(adresse == nullptr){
            cout << "error: aucune adresse est alloué "<<endl;
            return;
        }
        for(char* p = adresse; p < adresse + longueur; p++){
            *p = 'A' + (rand() % 26);

        }
        cout << "Espace mémoire rempli avec des données aléatoires." << endl;


    }

    void Affiche(){
        if(adresse == nullptr){
            cout << "error: rien a afficher "<< endl;
            return;
        }
        for(char* p = adresse; p < adresse + longueur; p++){
            cout << *p << endl;
        }   
    }

    ~Fichier(){
        delete[] adresse;
    }










};

int main(){
    Fichier* f = new Fichier();

    f ->Creation(5);
    f ->Remplit();
    f ->Affiche();
    
    delete f;










}