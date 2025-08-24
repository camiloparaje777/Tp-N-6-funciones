#include<iostream>
using namespace std;
void cargarvector(int v[5]) {
    cout<<"Ingrese 5 numeros enteros:"<<endl;
    for(int i = 0; i < 5; i++){
        cout<<"Elemento "<<i + 1<< ": ";
        cin>>v[i];
    }
}
void sumarvectores(int v1[5], int v2[5], int v3[5]){
    for(int i = 0; i < 5; i++){
        v3[i]=v1[i]+v2[i];
    }
}
void mostrarvector(int v[5], string nombre) {
    cout<<nombre<<": ";
    for(int i = 0; i < 5; i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int vector1[5], vector2[5], vector3[5];
    cout<<"Carga del primer vector"<<endl;
    cargarvector(vector1);
    cout<<endl;
    cout<<"Carga del segundo vector"<<endl;
    cargarvector(vector2);
    cout<<endl;
    sumarvectores(vector1, vector2, vector3);
    mostrarvector(vector1, "Vector 1");
    mostrarvector(vector2, "Vector 2");
    mostrarvector(vector3, "Vector 3 (suma)");
    return 0;
}
