#include <iostream>

using namespace std;

int main()
{
    int temp;
    int highest=-1;
    while(true)
    {
        cout<<"enter temperature : "<<endl;
        cin>>temp;
        if (temp<0 || temp>100)
            break;
        if (temp>highest)
            highest=temp;
    }
    cout<<"highest temp is : "<<highest<<endl;


    return 0;
}
