#include <iostream>
using namespace std;



struct Personagem{
    string nome;
    int vida;
    int ataque;

};

void receberDano(Personagem *personagem,int dano){

    personagem->vida -= dano;



};


void curar(Personagem *personagem,int cura){

 personagem->vida += cura;


};

void aumentarAtaque(Personagem *personagem,int maisAtaque){

personagem->ataque += maisAtaque;


};



void imprimir(Personagem *personagem){
    cout<<"=======INFO PERSONAGEM========"<<endl;
    cout<<"Nome:    "<<personagem->nome<<endl;
    cout<<"Vida:    "<<personagem->vida<<endl;
    cout<<"Ataque:  "<<personagem->ataque<<endl;
    cout<<"==============================="<<endl;
}




int main(){

Personagem heroi;

heroi.nome      = "Marcelinho";
heroi.vida      = 50;
heroi.ataque    = 20;

imprimir(&heroi);

receberDano(&heroi,10);


imprimir(&heroi);


curar(&heroi,20);

aumentarAtaque(&heroi,10);

imprimir(&heroi);





    return 0;
}