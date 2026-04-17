#include <iostream>
using namespace std;

int main()
{//Declaracion de variable
int cal1,cal2,cal3,cal4,cal5,pro;
//Solicitar captura de calificaciones 
cout<<"Ingresa la primera calificacion: ";
cin>>cal1;
cout<<"Ingresa la segunda calificacion: ";
cin>>cal2;
cout<<"Ingresa la tercera calificacion: ";
cin>>cal3;
cout<<"Ingresa la cuarta calificacion: ";
cin>>cal4;
cout<<"Ingresa la quinta calificacion: ";
cin>>cal5;
#Módulo de cálculos y validación
//Calcular el promedio
pro=(cal1+cal2+cal3+cal4+cal5)/5;
//Mostrar promedio
cout<<"El promedio de las calificaciones es:"<<pro;
if(pro>7){
cout<<"Aprobado";
cout<<"Reprobado";
    }

      return 0;
}
