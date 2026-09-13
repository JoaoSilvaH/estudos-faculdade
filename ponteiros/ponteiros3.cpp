#include <iostream>
using namespace std;


    void dobrar (int *valor){

    
   *valor = *valor * 2;

    

    }


    int dobro (int valor2){

        valor2 * 2;

        return valor2 * 2;

    }

    void ola(){

        cout<<"Salve Joao!"<<endl;
    }


int main(){


    
    
    int numero = 10;
    int numero2 = 5;
    int numero3 = 20;
 
 dobrar(&numero);


dobrar(&numero2);




//cout<<"Valor do numero em dobro: "<<result<<endl;

//cout<<"Valor do numero em dobro: "<<result2<<endl;
dobro(numero3);

cout<<"Valor do numero em dobro: "<<numero3<<endl;
cout<<"numero 3: "<<numero3<<endl;

cout<<"numero 2: "<<numero2<<endl;













    return 0;
}