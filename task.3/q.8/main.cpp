#include <iostream>

using namespace std;

int main()
{
    int grades[6];
    for(int i=0; i<6; i++)
    {
        cout<<"enter the grades"<<i+1<<":";
        cin>>grades[i];
    }
    int maxGrade=grades[0];
    for(int i=1; i<6; i++)
    {
        if(grades[i]>maxGrade)
        {
            maxGrade=grades[i];
        }
    }
    cout<<"max grade is : "<<maxGrade<<endl;




    return 0;
}
