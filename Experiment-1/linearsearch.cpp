#include<iostream>
using namespace std;

int main(){
    int Data[10],Item,k=1,loc=0,i;
    cout<<"Enter array elements: ";
    for(i=0;i<10;i++)
    {
        cin>>Data[i];
    }

    cout<<"Enter element to be searched: ";
    cin>>Item;

    while(loc==0&&k<=10)
    {
        if(Item==Data[k])
        {
            loc=k;
        }
        k++;
    }
    if(loc==0)
    {
        cout<<"Search is unsuccessful";
    }
    else
    {
        cout<<"Search is successful";
        cout<<"\nElement found at position: "<<loc<<endl;
    }
    
    return 0;
}

//OUTPUT
/* Enter array elements: 1 2 3 4 5 6 7 8 9 10
   Enter element to be searched: 6
   Search is successful
   Element found at position: 6  */