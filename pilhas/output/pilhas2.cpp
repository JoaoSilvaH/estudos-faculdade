#include <iostream>

using namespace std;


const int TAM = 5;


void push(int pilha[],int& topo,int valor){


    if(topo == TAM - 1){

        cout<<"Pilha cheia!!"<<endl;


    }

    else{

        topo++;
        pilha [topo] = valor;

    }





}

int pop(int pilha[],int& topo){
    int valorRemovido;
    

    if(topo == -1){

        cout<<"Pilha Vazia!!"<<endl;

        return -1;


    }

    else{
        valorRemovido = pilha[topo];
        topo--;
        return valorRemovido;

    }


  


}

  int mostrarTopo(int pilha[],int& topo){
        
        
        if(topo == -1){


            cout<<"Pilha vazia!!"<<endl;
            return -1;
        }

        else{


            return pilha[topo]; 

        }

    }

int main(){

int topo = -1;
int numerosSorteio[TAM];
int resultado;
int numeroRemovido;



push(numerosSorteio,topo,2);
push(numerosSorteio,topo,4);
push(numerosSorteio,topo,5);
push(numerosSorteio,topo,6);
push(numerosSorteio,topo,8);

numeroRemovido = pop(numerosSorteio,topo);

numeroRemovido = pop(numerosSorteio,topo);


resultado = mostrarTopo(numerosSorteio,topo);

cout<<"Numero no topo atual: "<<resultado<<endl;
cout<<"Numero removido: "<<numeroRemovido<<endl;






    return 0;
}