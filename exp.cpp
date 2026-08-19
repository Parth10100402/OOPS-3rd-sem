#include <iostream>
using namespace std;
inline int add(int a , int b);

{
    int c = a+b;
    return c;
}
 int main()
{
    int d = 50;
    int e = 60;
    cout<<add(d,e)<<endl;
    cout<<add(60,9);
}