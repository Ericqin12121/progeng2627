#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <sstream>
#include <iomanip>


//第一步先写把读出来的一行字符串转换成向量
std::vector<double> line_to_vector(std::string s){
    std:: stringstream ss;
    std::vector<double> out;
    std:: string tmp;
    ss<<s;
    while(ss>>tmp){
        out.push_back (std::stod(tmp));
    }
    return out;
}
//第二步，将一整个矩阵字符串转变成向量套向量

std::vector<std::vector<double>> read_matrix_from_file(std::string input_file){
    std::ifstream infile;
    infile.open(input_file);
    std::string line;
    std::vector<std::vector<double>> out;
    while(std::getline(infile,line)){
        out.push_back(line_to_vector(line));
    }
    return out;
}

//该计算矩阵的乘法了
std::vector<std::vector<double>> mutiply(const std::vector<std::vector<double>>&m1, const std::vector<std::vector<double>>&m2){
    std::vector<std::vector<double>> out;
    for(int i=0; i < m1.size();i++){
        std::vector<double> row;
        for(j=0; j< m1[0].size(); j++){
            row.push_back(m1[i][j]* m2[j][i]);
        }
        out.push_back (row);
    }
}