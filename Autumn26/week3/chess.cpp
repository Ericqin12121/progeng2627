#include <iostream>
int main(){
    int a,b;
    std::cout<<"Please write the initial position of the chess"<<"\n";
    std::cin>>a>>b;
    int c,d;
    std::cout<<"Please write the final position of the chess"<<"\n";
    std::cin>>c>>d;
    if (c==a +2 || c== b+2|| c==a-2||c==b-2 && d== a+1 || d== b+1||d==a-1||d==b-1){
        std::cout<<"This is possible position"<<"\n";
    }
    else if(d==a +2 || d== b+2|| d==a-2||d==b-2 && c== a+1 || c== b+1||c==a-1||c==b-1){
        std::cout<<"This is possible position"<<"\n";
    }
    else{
        std::cout<<"This isn't a possible position"<<"\n";
    }
}