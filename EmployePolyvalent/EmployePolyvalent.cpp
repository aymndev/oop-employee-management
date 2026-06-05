#include "EmployePolyvalent.h"
#include <iostream>

using namespace std;


EmployePolyvalent::EmployePolyvalent()
{
    projet="";
}
EmployePolyvalent::EmployePolyvalent(string n,string p,string l,string m,string pr): Employe(n,p),Developpeur(n,p,l),Formateur(n,p,m)       


{
    projet=pr;

}

EmployePolyvalent::~EmployePolyvalent(){
    cout<<"destructeur EmployePolyvalent et appele";

}
void EmployePolyvalent::tout_afficher(){
cout << "le nom : " << nom << endl;
cout << "le prenome : " << prenom << endl;
cout << "langage : " << getLangage() << endl;
cout << "matiere : " << getMatiere() << endl;
cout << "projet : " << projet << endl;
}