#include <iostream>
using namespace std;
#include <cstdint> // Pour int64_t



class compte
{
 public:
    string owner;
    int64_t solde;
    int64_t Id_compte;

    compte(string proprietaire, int64_t argent, int64_t nb_compte  )
    {
        owner = proprietaire;
        solde = argent;
        Id_compte = nb_compte;

    }


    void deposer(int64_t depot)

    {
      
      if (depot > 0)
      {
        solde = solde + depot;
        //cout << " Votre solde actualisé est de :"<< solde;
      }

    }

    void retirer (int64_t retrait)
    {
       if(retrait <= solde)
       {
        
        
        solde = solde - retrait;
        //cout << " retrait  effectué avec succès"<< " " <<  "solde restant" << solde;
       }
    }

    void affichersold()
    {
        cout << " Votre solde est de"<< " "<< solde;
    }  
};



int main ()
{

compte client("Hugo",10,123);
client.deposer(200);
client.retirer(100);
client.affichersold();

return 0;
};
