#include <iostream>
#include <cstddef>
using namespace std;

int main(){

int var1;
int* pont1;

var1 = 5;

pont1 = &var1;

//cout<< "valor da variavel atraves do seu nome: " << var1 <<endl;
//QUANDO ESCREVO O NOME DA VARIAVEL VAI MOSTRAR O VALOR QUE ESTA ARMAZENADO NELA

//cout<< "endreco armazenado no ponteiro: " << pont1<<endl; //MAS QUANDO EU ESCREVO O NOME DO PONTEIRO SEM * VAI MOSTRAR O ENDERECO DA VARIAVEL QUE ELE ESTA APONTANDO.

//cout<< "Valor da variavel pego atraves do ponteiro: "<<*pont1<<endl; //AGORA QU ESCREVO O NOME DO PONTEIRO COM * ELE VAI MOSTRAR O VALOR DA VARIAVEL A QUAL ELE APONTA.





cout<<"Quanto de dinheiro vc tem: "<<*pont1<<endl;






return 0;

}

