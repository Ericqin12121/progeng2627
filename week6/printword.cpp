#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

int main(){
    std::vector<std::string> v;
    std::string tmp;
    std::ifstream infile;
    infile.open("text.txt");
    if(!infile .is_open()){
        std::cout<<"error opening file"<<std::endl;
        return EXIT_FAILURE;
    }
    while(infile>> tmp){
        v.push_back (tmp);
    }
    infile.close();
    for(int i=v.size()-1;i>-1;i--){
        std::cout<< v.at(i)<<"\n";

    }

}