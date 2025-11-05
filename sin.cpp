#include <iostream>

int main(){
double x;
  
double sin=0; 
double zeahler_helfer=1;
double klein;
std:: cout <<"Nenne mir die Zahl x von der du den Sinus willst:"<< std:: endl;
std:: cin >>x;
std:: cout<<"Wählen sie die Epsilonumgebung, wobei epsilon>0 (Genauigkeit)"<< std:: endl; 
std:: cin >>klein; 
double summand= x; 

while (summand>klein || -summand>klein )
{
   sin +=summand;
   summand = -(summand*x*x) / ((zeahler_helfer +1) * (zeahler_helfer+2));
zeahler_helfer +=2;
}
std:: cout << sin;

return 0;
}
