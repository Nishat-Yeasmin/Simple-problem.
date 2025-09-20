#include<iostream>
using namespace std;
int main()
{
    int num,i;
    cout<<"Enter any number you want to multiplication: ";
    cin>>num;

    for(i=1;i<=10;i++)
    {
        int multiplication = num*i;
        cout<<num<<" x "<<i<<" = "<<multiplication<<endl;
    }

    return 0;
}
