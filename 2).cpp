#include <iostream>
using namespace std;
void cargarvector(int v[5]){
    cout<<"Ingrese 5 numeros enteros:"<<endl;
    for(int i = 0; i < 5; i++){
        cout<<"Elemento "<<i + 1<<": ";
        cin>>v[i];
    }
}
void mostrarvector(int v[5]) {
    cout<<"Contenido del vector: ";
    for(int i = 0; i < 5; i++) {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int vector[5];
    cargarvector(vector);
    mostrarvector(vector);
    return 0;
}
