#include <iostream>

using namespace std;

int main()
{
    int n;
    int result=1;
    cout<<"enter a number >1 : "<<endl;
    cin>>n;
    for(int i=1; i<=n; i++)
    {
        result=result*i;
    }
    cout<<"result = "<<result<<endl;

    return 0;
}
