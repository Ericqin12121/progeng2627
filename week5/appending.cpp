#include<iostream>
#include<vector>


void append_vectors(const std::vector<int>& vin1, const std::vector<int>& vin2, std::vector<int>& vout){
    for (int i1=0; i1< vin1.size(); i1++){
        vout.push_back (vin1.at(i1));
    }
    for (int i2=0; i2< vin2.size(); i2++){
        vout.push_back (vin2.at(i2));
    }
}


int main(){
    std::vector<int> v1;
    std::vector<int> v2;
    std::vector<int> v3;
    std::cout <<"Please enter your vector1"<<"\n";
    int n1, n2, n3 , n4, n5;
    std::cin>> n1>>n2>>n3>>n4>>n5;
    v1.push_back(n1);
    v1.push_back(n2);
    v1.push_back(n3);
    v1.push_back(n4);
    v1.push_back(n5);

    std::cout <<"Please enter your vector12"<<"\n";
    int n6, n7, n8 , n9, n10;
    std::cin>> n6>>n7>>n8>>n9>>n10;
    v2.push_back(n6);
    v2.push_back(n7);
    v2.push_back(n8);
    v2.push_back(n9);
    v2.push_back(n10);

    append_vectors(v1, v2,v3);
    for(int i=0; i< v3.size(); i++){
        std::cout << v3.at(i)<<"\n";
    }
    

}