#include "Developpeur.h"
#include <iostream>
using namespace std;

Developpeur::Developpeur(){
    langage="";
}
Developpeur::Developpeur(string n,string p,string l):Employe(n,p){
    langage=l;
}
void Developpeur::afficher_competence()const{
    cout<<"langage"<<langage;
}
Developpeur::~Developpeur(){
    cout<<"destructeur Developpeur er appele";
}

string Developpeur::getLangage()const{
    return langage;
}
