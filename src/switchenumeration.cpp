// section 9

// switch with enumeration

#include <iostream>
using namespace std;
int main(){
    enum Direction{
        left,right,up,down
    };
    Direction heading{left};
    
    switch(heading){
    case left:    
    cout<<"going left"<<endl;
    break;
    case right:
    cout<<"going left"<<endl;
    break;
    default:
    cout<<"ok"<<endl;



    }
}
