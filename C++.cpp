#include <iostream>
using namespace std;

class Space{
    int x,y,z;
public:
    Space(int xx; yy; zz){
    x = xx; y=yy;z=zz;}
    void print(){
    cout<<"("<<x<<","<<y<<","<<z<<endl;
    }


    int main(){
    Space s(2,4,6)
    s.print();
    }
};
