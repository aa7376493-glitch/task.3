#include <iostream>

using namespace std;

int main()
{

    int n;
    cout<<"enter the size of array : ";
    cin>>n;
    int *arr=new int [n];
    int sum=0;
    for(int i=0; i<n; i++)
    {
        cout<<"enter number"<<i+1<<":";
        cin>>arr[i];
        sum = sum +arr[i];
    }
    cout<<"sum of numbers :"<<sum<<endl;


    return 0;
}
