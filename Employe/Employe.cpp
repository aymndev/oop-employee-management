#include "Employe.h"
#include <iostream>
using namespace std;

Employe::Employe(){
    nom ="";
    prenom="";
}

Employe::Employe(string n, string p){
    nom=n;
    prenom=p;

}

void Employe::afficher_identite()const{
    cout<<"le nome :"<<nom;
    cout<<"le prenom :"<<prenom;
}
Employe::~Employe(){
    cout<<"Destructeur Employe appele";
}
