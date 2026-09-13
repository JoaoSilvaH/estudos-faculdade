#include <iostream>
using namespace std;




struct Funcionario{

string nome;
float salario;


};



void aumentarSalario(Funcionario *funcionario, float aumento){

funcionario->salario += (funcionario->salario *  (aumento /100));
    

};

void imprimir (Funcionario funcionario){

cout<<"=======INFORMAcOES FUNCIONARIOS======="<<endl;
cout<<"Nome: "<<funcionario.nome<<endl;
cout<<"Salario: "<<funcionario.salario<<endl;
cout<<"======================================"<<endl;

};







int main(){


Funcionario funcionario1;

funcionario1.nome    = "Marcelo";

funcionario1.salario = 3200.50;


aumentarSalario(&funcionario1,10);

imprimir(funcionario1);






    return 0;
}