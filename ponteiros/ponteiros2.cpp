#include <iostream>
#include <cstddef>
using namespace std;

int main(){

int var2;
int* pont2;

var2 = 30;

pont2 = NULL; //DECLARAR PONTEIRO COMO NULL PARA NAO TER PROBLEMAS COM MEMORIA ALOCADA PARA NUMEROS ALEATORIOS.

pont2 = &var2;


cout<<"Numero apenas usando a variavel para mostrar na tela: "<<var2<<endl;

cout<<"Endereco de numero: "<<&var2<<endl;

cout<< "Endereco do ponteiro: " <<pont2<<endl;

cout<<"Numero armazenado no endereco que o ponteiro aponta: "<<*pont2<<endl;

cout<<"Endereco do ponteiro: "<<&pont2<<endl;



//Resposta da pergunta, o valor do ponteiro no caso pont2 SEM ASTERISCO vai apontar para o endereco que ele armazenou que no caso é o endereco de var2, logo ambos devem ser iguais. Agora o valor de var2 e o valor que pont2 aponta quando é esccrito dessa forma *pont2, faz com que sejam iguais pois *pont2 se refere ao valor armazenado no endereco que ele aponta. 



















    return 0;
}