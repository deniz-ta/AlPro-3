#include <iostream>
int main() {
double x;
  
double cos=0; 

// für die Taylorentwicklung
double zeahler_helfer=0;

// Genauigkeit der Ausgabe
double klein;
std:: cout <<"Nenne mir die Zahl x von der du den Cosinus willst:"<< std:: endl;
std:: cin >>x;
std:: cout<<"Wählen sie die Epsilonumgebung, wobei epsilon>0 (Genauigkeit)"<< std:: endl; 
std:: cin >>klein; 

double summand= 1; 

while (summand>klein || -summand>klein )
{
cos +=summand;
   summand = -(summand*x*x) / ((zeahler_helfer +1) * (zeahler_helfer+2));
zeahler_helfer +=2;
}
std:: cout <<cos; 
return 0;
}



