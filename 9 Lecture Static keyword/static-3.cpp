#include<iostream>
using namespace std;

class abc{
    public:
        int x, y;
        abc(): x(0), y(0){}
        static void print()
        {
            // no this pointer accessible.
            // cout<<x<<" "<<y<<endl;
            printf("I am in Static %s\n",__FUNCTION__);
        }
};
int main(){
    abc obj1;
    abc::print();
    abc obj2;
    abc::print();
    obj1.print();
    return 0;
}