#include <iostream>
#include <string>
#include <cmath>


int main(){
    double a,b,c;
    std::cout<<"PLease enter the three sides of the triangle"<<"\n";
    std::cin>>a>>b>>c;
    std::string triangle;
    if (a+b <c){
        std::cout<<"It isn't a triangle.";
        triangle = "no";
    }
    if (a+c <b){
        std::cout<<"It isn't a triangle.";
        triangle = "no";
    }
    if (b+c <a){
        std::cout<<"It isn't a triangle.";
        triangle = "no";
    }
    if (triangle != "no"){
        if (a==b && b==c){
            std::cout<<"This is an equilateral triangle"<<"\n";
        }
        else if (a==b || b==c|| a==c){
            std::cout<<"This is an isoscele triangle"<<"\n";
        }
        else{
            std::cout<<"This is an scalene triangle"<<"\n";
        }
        double perimeter;
        perimeter = a+b+c;
        std::cout<< perimeter<<"\n";
        double s = (a + b + c) / 2.0;
        double area = std::sqrt(s * (s - a) * (s - b) * (s - c));

        std::cout << "Area: " << area << '\n';

    }



}