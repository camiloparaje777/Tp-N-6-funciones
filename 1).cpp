#include <iostream>
using namespace std;
int main() {
    const int TAM=8;
    int vector[TAM];
    int sumaTotal=0;
    int sumaMayores36=0;
    int cantMayores50=0;
    cout<<"Ingrese 8 valores enteros:"<<endl;
    for (int i=0; i<TAM; i++){
        cin>>vector[i];
        sumaTotal += vector[i];
        if(vector[i]>36){
            sumaMayores36+=vector[i]; 
        }
        if(vector[i]>50){
            cantMayores50++;
        }
    }
    cout<<"Suma de todos los elementos: "<<sumaTotal<<endl;
    cout<<"Suma de los elementos mayores a 36: "<<sumaMayores36<<endl;
    cout<<"Cantidad de valores mayores a 50: "<<cantMayores50<<endl;
    return 0;
}
