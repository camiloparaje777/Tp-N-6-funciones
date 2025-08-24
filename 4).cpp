#include<iostream>
using namespace std;
void cargarvector(int v[10]) {
    cout<<"Ingrese 10 numeros enteros:"<<endl;
    for(int i = 0; i < 10; i++){
        cout<<"Elemento "<<i + 1<< ": ";
        cin>>v[i];
    }
}
bool estaordenado(int v[10]) {
    for(int i = 0; i < 9; i++){
        if(v[i] > v[i + 1]){
            return false; 
        }
    }
    return true;
}
int main(){
    int vector[10];
    cargarvector(vector);
    if(estaordenado(vector)){
        cout<<"El vector esta ordenado de menor a mayor."<<endl;
    }else{
        cout<<"El vector NO esta ordenado de menor a mayor."<<endl;
    }
    return 0;
}
