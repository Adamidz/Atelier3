#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Créez une classe liste simplement chaînée, avec une classe liste. Cette classe a un pointeur sur
// le premier élément de la liste. Elle a une méthode pour ajouter ou supprimer un élément au
// début de la liste et une pour afficher la liste en entier.
// Evitez toute fuite mémoire. Les éléments de la liste seront contenus dans la structure element.

struct element{
    int value;
    element* next;
};

class List {
    private:
    element* head;
    public:
    List(){
        head = nullptr;
    }

    void ajouter(int v){
        element* nouveau = new element;
        nouveau ->value = v;
        nouveau ->next = head;
        head = nouveau;
    }

    void supprimer(){
        if(head == nullptr){return;}
        element* tmp = head;
        head = tmp ->next;
        delete tmp;

    
    }

    void afficher(){
        if(head == nullptr){return;}

        element* current = head;
        while(current != nullptr){
            cout << current -> value;
            current = current -> next;
        }
    }

    ~List(){
        element* current = head;
        while(current != nullptr){
            element* next = current -> next;
            delete current;
            current = next;
        } 
    }







};



int main(){
    List maListe;

    maListe.ajouter(10);
    maListe.ajouter(20);
    maListe.ajouter(30);
    maListe.afficher();
    maListe.supprimer();
    maListe.afficher();







}