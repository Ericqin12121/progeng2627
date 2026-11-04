#include <iostream>
#include <vector>







int min_vector_element(const std::vector<double>& vin){
    int min=0;
    
    for(int i =1; i < vin.size();i++){
        if (vin.at(i) < vin.at(min)){
            min= i;
        }
    } 
    return min;
}

int main(){
    std::vector<double> v;
    std::cout<< "Please enter your number"<<"\n";
    int n1, n2 , n3;
    std::cin>> n1>>n2>>n3;
    v.push_back(n1);
    v.push_back(n2);
    v.push_back(n3);
    std::cout<<"The minimum number is "<< min_vector_element(v)<<"\n";
}


