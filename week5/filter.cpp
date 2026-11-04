#include<iostream>
#include<vector>


void filter_v(const std::vector<double>& vin, double t, std::vector<double>& vout){
    for( int i =0; i< vin.size();i++){
        if (vin.at(i)<t){
            vout.push_back(vin.at(i));
        }
    }

}

int main(){
    std::vector <double> v1,v2;
    int t;
    std::cout<<"Please enter your limitation"<<"\n";
    std::cin>>t;
    std::cout<< "Please enter your vector"<<"\n";
    int n1,n2 ,n3;
    std::cin>> n1>>n2>>n3;

    v1.push_back (n1);
    v1.push_back (n2);
    v1.push_back (n3);
    filter_v(v1, t ,v2);
    for(int i=0; i< v2.size(); i++){
        std::cout << v2.at(i)<<"\n";
    }
    
}