#include <iostream>
using namespace std;


struct Produto
{
    string nomeProduto;
    float   preco;
    int estoque;

};


void alterarNomeProduto(Produto *produto, string novoNomeProduto){

    produto->nomeProduto = novoNomeProduto;

}

void imprimir (Produto produto){

    cout<<"=======INFORMACOES DO PRODUTO========"<<endl;
        cout<<"Nome: "<<produto.nomeProduto<<endl;
        cout<<"Preco: "<<produto.preco<<endl;
        cout<<"Qtd no estoque: "<<produto.estoque<<endl;
      cout<<"==================================="<<endl;
};









int main(){


Produto produto1;

produto1.nomeProduto = "Macarrao";
produto1.preco = 15.90;
produto1.estoque = 500;


imprimir(produto1);

alterarNomeProduto(&produto1, "Lingote de ferro");


imprimir(produto1);





    return 0;
}