#include "Formateur.h"
#include <iostream>
using namespace std;

Formateur::Formateur(){
    matiere="";
}
Formateur::Formateur(string n,string p,string m):Employe(n,p){
    matiere=m;
}
void Formateur::afficher_cours()const{
    cout<<"matiere : "<<matiere;
}
Formateur::~Formateur(){
    cout<<"destructeur Formateur et appele";
}
string Formateur::getMatiere() const{
    return matiere;
}
