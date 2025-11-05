#include <iostream> 
int main(){
    double x;
     double klein; 
    std:: cout <<"Von welcher Zahl willst du die Wurzel approximieren?"<< std:: endl; 
    std:: cin >>x;
    std:: cout<<"Wählen sie die Epsilonumgebung, wobei epsilon>0 (Genauigkeit)"<< std:: endl; 
std:: cin >>klein; 
    double t=x; 

    if (x>=0)
    {
       
    
    while (t*t-x>klein) //an die wurzel annähren
    {
        t= 0.5 * (t+x/t);
    }
    std:: cout <<t;
    
    }
    if (x<0)
    {
       std:: cout << "Zahl muss >=0 sein!"<< std:: endl;
    return 0; 
    }
    
    

return 0; 
}

