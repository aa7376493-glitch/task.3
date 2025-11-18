#include <iostream>
using namespace std;

int main()
{
    int arr[5];
    cout<<"enter 5 numbers : "<<endl;
    for(int i=0; i<5; i++)
    {
        cin >> arr[i];
    }
    cout<<"numbers is :";
        for(int i=0; i<5; i++){
            cout<<arr[i]<<" ";
        }


    return 0;
}
