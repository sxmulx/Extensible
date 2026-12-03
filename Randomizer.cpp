#include <iostream> 
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int N, consumo, categoria, bajo=0, medio=0, alto=0, suma=0;
    cout<<"Ingrese numero de viviendas: "<<endl;
    cin>>N;

while(N<=0){
    cout<<"Valor invalido, Pruebe nuevamente con uno positivo: ";
    cin>>N;
}
srand(time(0));
for(int i=1;i<=N; i++) {
consumo=rand()%451+50;
if (consumo<150){
    categoria=1;
}
else if (consumo<300){
categoria=2;
}
else {
    categoria=3;
}
switch(categoria) {
    case 1:
    cout<<"consumo bajo";
    bajo++;
    break;

    case 2:
    cout<<"consumo medio";
    medio++;
    break;

    case 3:
    cout<<"consumo alto";
    alto++;
    break;
}
suma+=consumo;
}

double promedio=(double)suma/N;
    cout << "\n===== RESULTADOS FINALES =====" << endl;
    cout << "Viviendas con consumo bajo: " << bajo << endl;
    cout << "Viviendas con consumo medio: " << medio << endl;
    cout << "Viviendas con consumo alto: " << alto << endl;
    cout << "Consumo total: " << suma << " kWh" << endl;
    cout << "Consumo promedio: " << promedio << " kWh" << endl;
    cout << "Consumo maximo: " << maximo << " kWh" << endl;
    cout << "Consumo minimo: " << minimo << " kWh" << endl;
    return 0;
}