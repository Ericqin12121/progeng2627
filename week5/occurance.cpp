#include <iostream>
#include<vector>

int main(){
    std::vector <int> v;
    std::cout<< "Please enter your number"<<"\n";
    int n;
    std::cin>> n;
    for(int i=1; i <n+1; i++){
        std::cout<< "Please enter your "<< i<< "number";
        int n1;
        std::cin>>n1;
        v.push_back(n1);
    }
    std::cout <<" Please enter your checking number";
    int b,c=0;
    std::cin>> b;
    for(int e=0; e <n; e++){
        if (v.at(e)== b){
            c=c+1;
        }
    }
    std::cout<< "the occurance is "<< c;
}