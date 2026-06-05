#ifndef FORMATEUR_H
#define FORMATEUR_H
#include <string>
#include "../Employe/Employe.h"

class Formateur :virtual public Employe
{
private:
    string matiere;
public:
    Formateur();
    Formateur(string n,string p,string m);
    void afficher_cours() const;
    ~Formateur();

    string getMatiere() const;
};






#endif