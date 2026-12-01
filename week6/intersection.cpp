#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for(int i=0; i< vin1.size(); i++){
        for(int i1=0; i1< vin2.size(); i1++){
            if( vin1.at(i)== vin2.at(i1) ){
                vout.push_back(vin1.at(i));
            }
        }
    }
}

void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout1){
    for(int i=0; i< vin1.size(); i++){
        for(int i1=0; i1< vin2.size(); i1++){
            if(vin1.at(i)!= vin2.at(i1)){
                vout1.push_back(vin1.at(1));
            }
        }
    }    
    for(int i3=0 ; i3<vin2.size();i3++){
        vout1.push_back(vin2.at(i3));        
    }
            
}       
    
void search_vector(std::string s, const std::vector<std::string>& vin,std::vector<std::string>&vout3){
    for(int i=0; i< vin.size(); i++){
        if(vin.at(i)==s){
            vout3.push_back(s);
        }
    }
}

int main(){
    std::ifstream infile1, infile2;
    infile1.open("warehouse1.txt");
    std::vector<std::string> v1,v2,v3;
    std::string tmp;
    while(infile1 >>tmp){
        v1.push_back(tmp);
    }
    infile2.open("warehouse2.txt");
    while(infile2>>tmp){
        v2.push_back(tmp);
    }

    while(infile1 >>tmp){
        v3.push_back(tmp);
    }
    infile2.open("warehouse2.txt");
    while(infile2>>tmp){
        v3.push_back(tmp);
    }


    std::vector<std::string> vout,vout1,vout3;
    intersection_vector(v1,v2,vout);
    union_vector(v1,v2,vout1);
    std::string t;
    search_vector(t ,v3,vout3);

    std::ofstream outfile1, outfile2, outfile3;
    outfile1.open("intersection.txt");
    outfile2.open("union.txt");
    outfile3.open("search.txt");
    for(int i=0 ; i<v1.size();i++){
        outfile1<< vout.at(i)<<std::endl;
    }

    for(int i=0 ; i<v1.size();i++){
        outfile2<< vout1.at(i)<<std::endl;
    }

    for(int i=0 ; i<v1.size();i++){
        outfile3<< vout3.at(i)<<std::endl;
    }
}    