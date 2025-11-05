#include <iostream>

int main(){
double x;
  
double sin=0; 
double zeahler_helfer2=1;
double klein;
std:: cout<<"Von welcher zahl......"<< std:: endl;
std:: cin >>x;
std:: cout<<"Wählen sie die Epsilonumgebung, wobei epsilon>0 (Genauigkeit)"<< std:: endl; 
std:: cin >>klein; 
double summand= x; 

while (summand>klein || -summand>klein )
{
   sin +=summand;
   summand = -(summand*x*x) / ((zeahler_helfer2 +1) * (zeahler_helfer2+2));
zeahler_helfer2 +=2;
}



  
double cos=0; 
double zeahler_helfer=0;

double summand1= 1; 

while (summand1>klein || -summand1>klein )
{
cos +=summand1;
   summand1 = -(summand1*x*x) / ((zeahler_helfer +1) * (zeahler_helfer+2));
zeahler_helfer +=2;
}



  
double tan; 
tan = sin /cos ; 
std:: cout<< tan; 

return 0;
}






