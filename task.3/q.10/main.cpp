#include <iostream>

using namespace std;

int main()
{

    int num;
    int sum =0;
    cout<<"enter  number : "<<endl;
    while (true)
    {
        cin>>num;
        if (num==0)
        {
            break;
        }
     if (num%2==0)
        {
            sum=sum+num;
        }
    }

    cout<<"the sum of even is : "<<sum<<endl;
    return 0;
}
