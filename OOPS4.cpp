// call by reference

#include<iostream>
using namespace std;
void Data(int & x)
{
    x= 80;
    cout<<x<<endl;
}
int main()
{
    int m = 120;
    Data(m);
    cout<<m;

}
