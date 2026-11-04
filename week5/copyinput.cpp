#include <iostream>
#include <vector>

// maybe not the most efficient way:
double sum_vector(std::vector<double> vin){

    double sum = 0;

    for(int i = 0; i < vin.size(); i++){
        sum = sum + vin[i];
    }

    return sum;

}

int main(){
    std::vector<double> v;
    std::cout<< "Please enter your number"<<"\n";
    double n1, n2,n3;
    std::cin>> n1>> n2 >> n3;
    v.push_back(n1);
    v.push_back(n2);
    v.push_back(n3);

    std::cout << "the sum is: " << sum_vector(v) << std::endl;

}