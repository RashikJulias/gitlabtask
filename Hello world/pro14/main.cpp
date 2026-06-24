#include <iostream>

using namespace std;

    /*int num;
    cout<<"enter the value num"<<endl;
    cin>>num;
    if( num%2==0)
    {
        cout<<"it is an even number"<<endl;

    }
    else
        {cout<<"it is an odd number";}*/




 void checknum ( int num)

{if(num>0)
{
    cout<< " the number is positive"<<endl;
}
else if(num<0)
{
    cout<<" the number is negative "<<endl;
}
else
    {cout<<"the number is zero";}}

  int main()
{int num;
cout<<"enter the number "<<endl;
cin>>num;
checknum(num);}
