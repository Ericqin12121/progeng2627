#include <iostream>
#include <vector>
int search_vector(int n, const std::vector<int>& vin){

    int r= -1;
    for(int i =0; i < vin.size();i++){
        if (vin.at(i) == n){
            r= i;
        }
    
    }    
    return r;
}


int main(){

    std::vector<int> v;
    std::cout<<"Please enter your n"<<"\n";
    int n;
    std::cin>> n;
    std::cout << "Please enter your number"<<"\n";
    int n1,n2 , n3,n4,n5;
    std::cin>> n1>>n2>>n3>>n4>>n5;
    v.push_back(n1);
    v.push_back(n2);
    v.push_back(n3);
    v.push_back(n4);
    v.push_back(n5);
    std::cout << search_vector(n,v);
}

