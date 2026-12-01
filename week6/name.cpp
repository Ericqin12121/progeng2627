#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string> 

int main(){

    std::string inputfilename;
    // as usual not a special name
    std::cout << "enter name of input file" << std::endl;

    std::cin >> inputfilename;

    std::ifstream infile; 
    int tmp;
    infile.open(inputfilename);
    while(infile>> tmp){
        std::cout<<tmp<<std::endl;
    }
    infile.close();
}