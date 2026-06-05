#ifndef EMPLOYE_H
#define EMPLOYE_H
#include <iostream>
#include <string>
using namespace std;


class Employe{
    protected:
        string nom;
        string prenom;

      

    public:
        Employe();
        Employe( string n,string p);
        virtual void afficher_identite() const;

        virtual ~Employe();


};


#endif