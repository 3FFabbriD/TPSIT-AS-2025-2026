#include <iostream>
using namespace std; 
int main (){

int numero; 
char esadecimale[20]; 
int i=0; 

cout<<"inserire il numero decimale"; 
cin>>numero; 

if (numero==0)
{
    cout<<"In Esadecimale: 0"<<endl; 
    return 0; 
}

while (numero>0)
{
    int resto=numero%16; 


    if (resto<10)
    {
        esadecimale[i] = resto + '0'; 
    }
    
    else{
        esadecimale[i] = (resto-10) + 'A';  
    }


    numero=numero/16; 
    i++; 
}

cout << "In esadecimale: ";
   
    for (int j = i - 1; j >= 0; j--) {
        cout << esadecimale[j];
    }
    cout << endl;

    return 0;
}

