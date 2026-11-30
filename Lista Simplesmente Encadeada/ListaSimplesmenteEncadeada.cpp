#include <iostream>


using namespace std;

struct No{

int dado;
No* proximo;

};


struct Lista
{
    No* inicio;
    No* proximo;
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

novo->proximo = l.inicio;

l.inicio = novo;
l.qtd++;
}


void inserirFim(Lista &l, int valor){

   No* novo = new No;

    novo->dado = valor;

    novo->proximo = nullptr;

  

    if(l.fim == nullptr){
        l.fim = novo;
        l.inicio = novo;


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
        return;
    }

    delete removido;
    l.qtd--;
    return true;
}


bool removerFim(Lista &l, int valor){

    if(l.inicio == nullptr) return false;

    if(l.inicio == l.fim){ 
        valor = l.inicio->dado;
        delete l.inicio;

        l.inicio = nullptr;
        l.fim = nullptr;
        
        l.qtd--;
        return true;
    }

  
    No* atual = l.inicio;

    while(atual->proximo != l.fim){

        atual = atual->proximo;

    }


     valor = l.fim->dado;
        delete l.fim;
        
        atual->proximo = nullptr;
        l.fim = atual;
        l.qtd--;
        return true;



}

void imprimir(Lista &l){

No* atual = l.inicio;


cout<<"======LISTA======"<<endl;
while(atual != nullptr){

    cout<< atual->dado<< " ";
    atual = atual->proximo;
}
cout<<"============="<<endl;

}


void imprimirReverso(No* &atual){
    
    if(atual != nullptr) return;
    imprimirReverso(atual->proximo);
    cout<< atual->dado<< " ";

}


int main(){
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    return 0;
}