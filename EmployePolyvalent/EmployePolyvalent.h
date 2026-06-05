
#ifndef EMPLOYEPOLYVALENT_H
#define EMPLOYEPOLYVALENT_H

#include "../Developpeur/Developpeur.h"
#include "../Formateur/Formateur.h"
#include <iostream>
#include <string>
using namespace std;

class EmployePolyvalent: public Developpeur, public Formateur
{
private:
    string projet;
    
public:
    EmployePolyvalent();
    EmployePolyvalent(string n,string p,string l,string m,string pr);
    void tout_afficher();
    ~EmployePolyvalent();

};

#endif