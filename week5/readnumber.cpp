#include <iostream>
#include<vector>

int main(){
    std::cout<< "Please enter your n"<<"\n";
    int n;
    std::cin>>n;
    std::vector <int> v;
    for(int i=1; i <n+1; i++){
        std::cout<< "Please enter your "<< i<< "number";
        int n1;
        std::cin>>n1;
        v.push_back(n1);


    }
    std::cout<<"Please enter your t"<<"\n";
    int t;
    std::cin>>t;
    for (int e=0; e<t; e++){
        std::cout<< v.at(e)<<"\n";
    }
}