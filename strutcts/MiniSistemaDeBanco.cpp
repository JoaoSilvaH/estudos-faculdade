#include <iostream>
using namespace std;

struct Conta{

string titular;
float saldo;
};


void depositar(Conta *conta,float qtdDeposito){


    conta->saldo += qtdDeposito;


};

void sacar (Conta *conta, float qtdSaque){

    if(conta->saldo >= qtdSaque){


    conta->saldo -= qtdSaque;

    }


   else{

    cout<<"Saldo Insuficente!"<<endl;

   }




    

}



float mostrarSaldo(Conta conta){


    return conta.saldo;


}






int main (){



    Conta pessoa1,pessoa2;

    pessoa1.titular = "Joao Pedro";
    pessoa1.saldo   = 1200.50;

    pessoa2.titular = "Ana Julia";
    pessoa2.saldo   = 5450.75;


    depositar(&pessoa1,500);

    sacar(&pessoa2,700);


    float saldoPessoa1 = mostrarSaldo(pessoa1);

    float saldoPessoa2 =mostrarSaldo(pessoa2);

    cout<<"Nome: "<<pessoa1.titular<<endl;
    cout<<"Saldo: "<<saldoPessoa1<<endl;
    cout<<endl;


    cout<<"Nome: "<<pessoa2.titular<<endl;
    cout<<"Saldo: "<<saldoPessoa2<<endl;
    return 0;
}