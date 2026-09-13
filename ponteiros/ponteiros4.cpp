#include <iostream>
using namespace std;

void trocarErrado (int n1,int n2){
     int temporaria = n1;

    n1 = n2;
    n2 = temporaria;
    
}

void trocarCerto (int *n1, int *n2){
    int temporaria = *n1;
    *n1 = *n2;
    *n2 = temporaria;

   
}


int main(){


int a,b;

a = 10;
b = 20;

cout<<"===========ANTES DA TROCA============="<<endl;
cout<<"Valor de a: "<<a<<endl;
cout<<"Valor de b: "<<b<<endl;
    

trocarErrado(a,b);

    cout<<"===========DEPOIS DA TROCA============="<<endl;
    cout<<"Valor de a: "<<a<<endl;

    cout<<"Valor de b: "<<b<<endl;
    
    
    trocarCerto(&a,&b);
        cout<<endl;
        cout<<endl;
        cout<<"===========DEPOIS DA TROCA============="<<endl;
        cout<<"Valor de a: "<<a<<endl;

        cout<<"Valor de b: "<<b<<endl;
    
    
    
    
    
    
    return 0;
}