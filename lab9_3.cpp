#include <iostream>
#include<cmath>
using namespace std;
int main()
{
    int age,hi;
    long long bount;

    cout<<"Enter your age: ";
    cin>>age;
    

    if(age<=25)
    {
        cout<<"Enter your height: ";
        cin>>hi;
        if(hi<100) cout<<"Your character = Chopper\n";
        else if(hi<180) cout<<"Your character = Usopp\n";
        else if(hi>=180)
        {
            cout<<"Enter your bounty: ";
            cin>>bount;
            if(bount>1.1*(pow(10,9)))
            {
                cout<<"Your character = Zoro\n";
            }
            else
            {
                cout<<"Your character = Sanji\n";
            }

        }
    }

    else if(age<=60)
    {
        cout<<"Enter your bounty: ";
        cin>>bount;
        if(bount>5*(pow(10,8))) cout<<"Your character = Jinbe\n";
        else cout<<"Your character = Franky\n";
    }
    else if(age>60)
    {
        cout<<"Your character = Brook\n";
    }

    return 0;
}