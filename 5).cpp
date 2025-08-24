#include<iostream>
using namespace std;
void cargarvector(float alturas[5]){
    cout<<"Ingrese las alturas de 5 personas (en metros):"<<endl;
    for(int i = 0; i < 5; i++){
        cout<<"Altura persona "<<i + 1<<": ";
        cin>>alturas[i];
    }
}
float calcularpromedio(float alturas[5]) {
    float suma=0;
    for(int i = 0; i < 5; i++) {
        suma+=alturas[i];
    }
    return suma/5;
}
void contaralturas(float alturas[5], float promedio) {
    int masaltos=0, masbajos=0;
    for(int i = 0; i < 5; i++){
        if(alturas[i] > promedio){
            masaltos++;
        }else if(alturas[i] < promedio){
            masbajos++;
        }
    }
    cout<<"Promedio de alturas: "<<promedio<<" metros"<<endl;
    cout<<"Personas mas altas que el promedio: "<<masaltos<<endl;
    cout<<"Personas mas bajas que el promedio: "<<masbajos<<endl;
}
int main(){
    float alturas[5];
    cargarvector(alturas);
    float promedio=calcularpromedio(alturas);
    contaralturas(alturas, promedio);
    return 0;
}
