#include <iostream>
using namespace std;

int main(){
  int numero1;
  int numero2;
  float decimal1;
  float decimal2;
  //suma de enteros
  cout<<"dame un numero entero: ";
  cin>> numero1;
  cout<<"dame otro: ";
  cin>> numero2;
  int resultado = numero1 + numero2;
  cout<<"el resultado de la suma de entero es " << resultado <<endl;

    //suma de decimales
  cout<<"dame un numero decimal: ";
  cin>> decimal1;
  cout<<"dame otro: ";
  cin>> decimal2;
  float resultado_decimal = decimal1 + decimal2;
  cout<<"el resultado de la suma de decimales es " << resultado_decimal <<endl;
   
  
}