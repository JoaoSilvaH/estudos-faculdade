#include <iostream>
using namespace std;

struct Aluno{
string nome;
int idade;
float nota;


};

void imprimir (Aluno aluno){


    
cout<<"=====DADOS DO ALUNO===="<<endl;
cout<<"Nome do aluno: "<<aluno.nome<<endl;
cout<<"Nome do idade: "<<aluno.idade<<endl;
cout<<"Nome do nota: "<<aluno.nota<<endl;
cout<<"=========================="<<endl;

};

void trocarNome(Aluno *aluno, string novoNome){

   (*aluno).nome = novoNome;


};

void trocarIdade (Aluno *aluno, int novaIdade){

    aluno->idade = novaIdade;

};

void trocarNota(Aluno *aluno, float novaNota){

    aluno->nota = novaNota;

};

int main(){



Aluno aluno1;
aluno1.nome     = "Joao Pedro";
aluno1.idade    = 19;
aluno1.nota     = 6.7;

imprimir(aluno1);


trocarNome(&aluno1, "Mario");
trocarIdade(&aluno1,28);
trocarNota(&aluno1, 8.0);

imprimir(aluno1);




    return 0;
}