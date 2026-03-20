#include<iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter size: ";
    cin>>n;

    int arr[n];

    cout<<"Enter elements: ";
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }

    int x, count = 0;
    cout<<"Enter element to find frequency: ";
    cin>>x;

    for(int i=0; i<n; i++)
    {
        if(arr[i] == x)
        {
            count++;
        }
    }

    cout<<"Frequency of "<<x<<" is: "<<count<<endl;

    return 0;
}