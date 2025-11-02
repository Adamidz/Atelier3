#include <iostream>
#include <vector>
#include <stack>
using namespace std;


class Pile {
    private:
    vector<int> pile;

    public:
    Pile (){
        pile;
    }

    void empiler(int x){
        pile.push_back(x);
    }

    void dépiler(){
        if(pile.empty() == 0){pile.pop_back();}
        else{return;}
    }

    void display(){
        for(int p : pile){
            cout << p << endl;
        }

    }

};


class Pile1{
    private:
    int* tab;
    int top;
    int n;
    public:
    Pile1 (int t = 10){
        n = t;
        tab = new int[n];
        top = 0;
    }

    void empiler(int x){
        if(top < n){
            tab[top++] = x;
        }
    }

    void depiler(){
        if(top > 0){
            top--;
        }
    }
    void display(){
        
        for(int* p = tab; p < tab + top;  p++){
            cout << *p << endl;
        }
    }

    ~Pile1() {
        delete[] tab;
    }


};



int main(){

    // Pile p1 = {};
    // Pile p2 = {};

    // for(int i = 1; i < 5; i++){
    //     p1.empiler(10*i);
    // }
    // for(int i = 1; i < 10; i++){
    //     p2.empiler(i);
    // }


    // p1.dépiler();
    // p2.dépiler();

    // p1.display();
    // p2.display();

    Pile1 p1 (5);
    Pile1 p2 (5);

    for(int i = 1; i < 5; i++){
        p1.empiler(10*i);
    }
    for(int i = 1; i < 5; i++){
        p2.empiler(i);
    }


    p1.depiler();
    p2.depiler();

    p1.display();
    p2.display();





}
