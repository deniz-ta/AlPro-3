#include <iostream>
double Sinus(double x, double klein) {
    
  
double sin=0; 
double zeahler_helfer=1;

double summand= x; 

while (summand>klein || -summand>klein )
{
   sin +=summand;
   summand = -(summand*x*x) / ((zeahler_helfer +1) * (zeahler_helfer+2));
zeahler_helfer +=2;
}
return sin;
}

double Cosinus(double x, double klein){
    
  
double cos=0; 

// für die Taylorentwicklung
double zeahler_helfer=0;

// Genauigkeit der Ausgabe

double summand= 1; 

while (summand>klein || -summand>klein )
{
cos +=summand;
   summand = -(summand*x*x) / ((zeahler_helfer +1) * (zeahler_helfer+2));
zeahler_helfer +=2;
}
return cos;
}



double tangenz(double x, double klein){
  double sin=Sinus(x, klein);
  double cos= Cosinus(x, klein);
  if (cos==0){
    std:: cout << "tangens ist nicht definiert"<< std:: endl; 
    return 0;
  }  
return sin / cos ; 
}

double Cotan(double x, double klein){
double sin = Sinus(x, klein);
double cos = Cosinus(x, klein);
if (sin == 0){
std:: cout <<"Cotangens nicht definiert"<< std:: endl; 
return 0;
}
return cos / sin;
}

double Wurz(double x, double klein){
    
     double t=x; 

    if (x >= 0)
    {
       
    
    while (std:: abs (t*t-x) > klein) //an die wurzel annähren
    {
        t= 0.5 * (t+x/t);
    }
}
if (x<0)
    {
       std:: cout << "Zahl muss >=0 sein!"<< std:: endl;
    return 0; 
    } 
    return t;
}

int main (){
    //y ist auswahl von dem typ 
    int y;
    double x,klein; 
    std:: cout << "Was soll ich dir berechen ?\n";
std:: cout <<"1. Sinus\n2. Cosinus\n3. Tanges\n4. Cotan\n5. Wurzel\n";
std:: cout << "Was wählst du?:";
std:: cin >> y;
std:: cout <<"Gib dein x ein"; // Wert abfragen
std:: cin>>x; 
// Genaugikeit eingeben 
std:: cout<<" Wie groß soll ihr Epsilon >0 sein?(Je kleiner so genauer):";
std:: cin >>klein; 

//Für die auswahl 
switch (y){
    case 1:
    std::cout << "Sin("<<x<<")=" << Sinus(x, klein)<< std:: endl; 
    break;
    case 2: 
    std:: cout << Cosinus(x,klein)<< std:: endl; 
    break;
    case 3: 
    std:: cout << tangenz(x,klein)<< std:: endl;
    break;
    case 4:
    std:: cout << Cotan(x,klein)<< std:: endl; 
    break;
    case 5:
    std:: cout << Wurz(x,klein) << std:: endl; 
    break;
    default:
    std:: cout << "Ungültig!!"<< std:: endl; 
}
return 0; 
}
    



