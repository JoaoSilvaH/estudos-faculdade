#include <iostream>
#define MAX 5
using namespace std;



struct Fila{

int inicio = 0;
int fim = 0;
int qtd = 0;
int dados[MAX];


};



void inserir(Fila *f, int valor){

    if(f->qtd == MAX ){

        cout<<"Fila cheia!!"<<endl;
        return;


    }

    if(f->fim == 5){

      f->fim = 0;


    }

    //Inserindo valor no indice em que o "fim" aponta.
    f->dados[f->fim] = valor;

    //Incrementando o fim para ele apontar ao indice futuro.
     f->qtd++;

    //Incrementando o "Fim" para que ele aponte ao indice futuro.
     f->fim++;
    
}


int remover(Fila *f){

    if(f->qtd == 0){

        cout<<"Fila Vazia!!"<<endl;
        return -1;
    }


    //criando a variavel para guardar o valor removido.
    int valorRemovido;
    
    //atribuindo o numero que esta sendo apontado por "inicio" na variavel "valorRemovido".
    valorRemovido = f->dados[f->inicio];

    //Incrementando o inicio para apontar ao proximo numero, afinal o anterior valor foi removido, logo tem um novo inicio.
    f->inicio++;

    //diminui a quantidade pois o numero foi removido.
    f->qtd--;
    
    return valorRemovido;


}

void mostrarQtd(Fila *f){

       cout<<"Quantidade total de elementos atuais: "<<f->qtd<<endl;


}



void imprimirFila(Fila *f){

      if(f->qtd == 0){

        cout<<"Fila Vazia!!"<<endl;
        return;
    }
    //Criei a variavel de iteracao.
    int i = f->inicio;
    
    //usando o for para navegar pelos numeros e aparecer na tela
    cout<<"============FILA============"<<endl;
    for(i; i <= f->fim - 1;i++){

        cout<<" |"<<f->dados[i];
   

    }
    cout<<endl;
    cout<<"============================";
    cout<<endl;
    mostrarQtd(f);

}

int main() {
    
    Fila fila1;

    inserir(&fila1,10);
    remover(&fila1);
    inserir(&fila1,20);
    inserir(&fila1,30);
    inserir(&fila1,40);
    inserir(&fila1,50);
    inserir(&fila1,60);
    inserir(&fila1, 70);
    imprimirFila(&fila1);
    
    
   
    
    
    
    
    
    
    
    return 0;
}