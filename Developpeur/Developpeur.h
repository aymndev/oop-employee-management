#ifndef DEVELOPPEUR_H
#define DEVELOPPEUR_H
#include <string>
#include "../Employe/Employe.h"

class Developpeur :virtual public Employe
{
private:
    string langage;
public:
    Developpeur();
    Developpeur(string n,string p,string l);
    void afficher_competence() const;
    ~Developpeur();
    string getLangage()const;
};






#endif