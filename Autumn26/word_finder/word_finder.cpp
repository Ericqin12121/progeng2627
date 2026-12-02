#include<iostream>
#include<vector>
#include<fstream>
#include<string>
//一个一个单词来
//先准备一个solution的表格
//1，先找起始点，也就是每个单词的第一个字母
//2，把找到的起始点存起来，然后从起始点出发，先向后边扫，接着向下边扫，扫到就把最开始准备的那个solution给替换掉，同时把这个单词标成found；
//3，把solution给打印出来，然后把没有标found的单词给打印出来


void prepare_solution_table(std::vector<std::string> grid, std::vector<std::string>& solution){
    solution.clear();
    int a= grid[1].size();
    for(int i=0; i< grid.size();i++){
        solution.push_back(std::string(a,'#'));
    }

}
//这一步我把solution给清空，然后填满了和grid一样大小的#
//接着我要找到一个单词可能的起始点,然后存放进两个向量里
void find_start_point(std::vector<std::string> grid, std::string a, std::vector<int>& b, std::vector<int>& c){
    b.clear();
    c.clear();
    for(int i=0; i< grid.size(); i++){//i是第几个大的元素，j是每个元素中有几个小元素
        for(int j=0; j< grid[i].size();j++){
            if(grid[i][j] == a[0]){
                b.push_back(i);
                c.push_back(j);
            }
        }
    }
}
//这一步我把和单词的首字母一样的位置给找出来了，并且存放在了b和c里，要注意b和c的各个元素是一一对应的

//接着我要从可能的起始点出发，往右边扫描，然后再往左边扫描，如果扫完整个单词发现一模一样，那就把solution给替换掉，同时把这个单词标成found。我可以再写一个比较来直接排除掉长度不够的情况，
void scan_the_word(std::vector<std::string>grid, std::vector<int>b, std::vector<int>c, std::string word, std::vector<std::string>& solution,int&output){
    output=0;
    //先写横着扫描的程序
    for(int i=0;i< b.size(); i++){
        
        bool matches= true;
        if(grid[b.at(i)].size()- c.at(i)< word.size()){
            
            continue;
        }
        for(int j=0; j< word.size(); j++){
            if(grid[b.at(i)][c.at(i)+j] != word.at(j)){
                matches = false;
            }
        }
        if(matches){
            output=1;
            for(int j=0; j< word.size();j++){
                solution[b.at(i)][c.at(i)+j] = word.at(j);
            }
        }

    }
//这是竖着扫描的程序
    for(int i=0;i< b.size(); i++){
        bool matches= true;
        if( grid.size()-b.at(i)< word.size()){            
            continue;
        }
        for(int j=0; j< word.size(); j++){
            if(grid[b.at(i)+j][c.at(i)] != word.at(j)){
                matches = false;
            }
        }
        if(matches){
            output=1;
            for(int j=0; j<word.size();j++){
                solution[b.at(i)+j][c.at(i)]=word.at(j);
            }
        }

    }

}


void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){
    prepare_solution_table(grid, solution);
    for(int i=0; i< words.size();i++){
        std::vector<int>b;
        std::vector<int>c;
        int output;
        find_start_point(grid, words.at(i),b,c);
        scan_the_word(grid, b,c,words.at(i),solution,output);
        if(output !=1){
            not_found.push_back(words.at(i));
        }
    }
}

int main(){

    std::vector<std::string> grid = {
        "xapplag",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "##p####",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango","apple","cinnamon"};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }

}