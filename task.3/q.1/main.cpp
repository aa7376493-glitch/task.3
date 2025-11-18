#include <iostream>

using namespace std;

int main()
{
    int num;
    int count=0;
    cout<<"enter  number : "<<endl;
    while (true)
    {
        cin>>num;
        if (num==0)
        {
            break;
        }
        count++;
    }
    cout<<"total numbers entered "<<count<<endl;


    return 0;
}
