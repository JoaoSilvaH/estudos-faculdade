#include <iostream>
using namespace std;



struct Aluno{

string nome;
float nota;

};

Aluno maiorNota(Aluno aluno1, Aluno aluno2){

    

    if(aluno1.nota > aluno2.nota)
    {

        return aluno1;
         
    }
    
     
    else 
    {
        return aluno2;
        
    }
    
   
  
};
 

void imprimir(Aluno *aluno1, Aluno *aluno2)
   {
        cout<<"==========ALUNO 1=========="<<endl;
        cout<<"Nome: "<<aluno1->nome<<endl;
        cout<<"Nota: "<<aluno1->nota<<endl;
        cout<<endl;
        
        cout<<"==========ALUNO 2========="<<endl;
        cout<<"Nome: "<<aluno2->nome<<endl;
        cout<<"Nota: "<<aluno2->nota<<endl;
        cout<<"==========================="<<endl;
        

   }

int main(){

Aluno aluno1,aluno2;

aluno1.nome = "Joao";
aluno1.nota = 9.7;

aluno2.nome = "Luiza";
aluno2.nota = 8.5;

//imprimir(&aluno1,&aluno2);



Aluno vencedor = maiorNota(aluno1,aluno2);\

cout<<"A maior nota eh de: "<<vencedor.nome<<endl;

cout<<"Nota do aluno: "<<vencedor.nota<<endl;





    return 0;
}