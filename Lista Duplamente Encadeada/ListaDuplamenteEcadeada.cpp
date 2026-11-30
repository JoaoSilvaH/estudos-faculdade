#include<iostream>

using namespace std;


struct No{

int dado;
No* proximo;
No* anterior;

};


struct Lista{

    No* inicio;
    No* fim;
    int qtd;


};

void init(Lista &l){

l.inicio = nullptr;
l.fim = nullptr;
l.qtd = 0;
}




void inserirInicio(Lista &l, int valor){

No* novo = new No;


novo->dado = valor;
novo->anterior = nullptr;
novo->proximo = l.inicio;

if(l.inicio == nullptr){

    l.inicio = novo;
    l.fim = novo;
}

else{

    l.inicio->anterior = novo;
    l.inicio = novo;

}
l.qtd++;

}


void inserirFim(Lista &l, int valor){

No* novo = new No;


novo->dado = valor;
novo->proximo = nullptr;
novo->anterior = l.fim;
if(l.inicio == nullptr){

    l.inicio = novo;
    l.fim = novo;


}

else{

    l.fim->proximo = novo;
    l.fim = novo;


}

l.qtd++;

}


bool removerInicio(Lista &l, int &valor){

    if(l.inicio == nullptr) return false;


    No* removido = l.inicio;

    valor = removido->dado;

    l.inicio = removido->proximo;

    if(l.inicio == nullptr){

        l.fim = nullptr;


    }

    else{
        l.inicio->anterior = nullptr;
        delete removido;
        l.qtd--;
        return true;
    }


}


bool removerFim(Lista &l, int &valor){

if(l.inicio == nullptr) return false;

No* removido = l.fim;

valor = removido->dado;

l.fim = removido->anterior;
if(l.fim == nullptr){

    l.inicio = nullptr;

}

else{

    l.fim->proximo = nullptr;
    delete removido;
    l.qtd--;
    return true;
}
}


void imprimir(Lista &l){

No* atual = l.inicio;


cout<<"========LISTA========"<<endl;
while(atual != nullptr){

    cout<<atual->dado<< " | ";

    atual = atual->proximo;
    

}



}


void imprimirReverso(Lista &l){

No* atual = l.fim;

cout<<"========LISTA========"<<endl;

while(atual != nullptr){

    cout<<atual->dado<<" | ";

    atual = atual->anterior;
}



}



int main(){

Lista lista1;

init(lista1);

int valor,op =-1;

while(op != 0){

cout<<"0-Sair\n1- Inserir no Inicio\n2- Inserir no Fim\n3-Remover do inicio\n4-Remover do fim\n5-Imprimir\n6-Imprimir do fim"<<endl;
cin>>op;

switch (op)
{
case 0:
    cout<<"Ate Logo!"<<endl;
    break;

case 1:

    cout<<"Inserir valor: "<<endl;
    cin>> valor;
    inserirInicio(lista1,valor);
    cout<<"Valor inserido com sucesso!\nValor inserido: "<<valor<<endl;
    break;

case 2:
    cout<<"Inserir valor: "<<endl;
    cin>>valor;
    inserirFim(lista1,valor);
    cout<<"Valor inserido com sucesso!\nValor inserido: "<<valor<<endl;
    break;

case 3:
    cout<<"removendo..."<<endl;
    removerInicio(lista1,valor);
    cout<<"Valor removido com sucessor!\nValor rmeovido: "<<valor<<endl;
    break;

case 4: 
    cout<<"removendo..."<<endl;
    removerFim(lista1,valor);
    cout<<"Valor removido com sucessor!\nValor rmeovido: "<<valor<<endl;
    break;

case 5:
    cout<<"Imprimindo..."<<endl;
    imprimir(lista1);
    cout<<endl;
    cout<<endl;
    break;

case 6:
    cout<<"Imprimindo..."<<endl;
    imprimirReverso(lista1);
    cout<<endl;
    cout<<endl;
    break;


default:
    cout<<"Opcao invalida!"<<endl;
    break;
}

}

}