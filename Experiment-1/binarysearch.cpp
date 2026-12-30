#include<iostream>
using namespace std;

int main(){
    int Data[10],Item;
    int BEG=0,END=9,MID,LOC=0;

    cout<<"Enter array Elements: ";
    for(int i=0;i<10;i++)
    {
        cin>>Data[i];
    }

    cout<<"Enter element to searched: ";
    cin>>Item;

    while(BEG<=END && LOC==0)
    {
        MID=(BEG+END)/2;

        if(Item==Data[MID])
        {
            LOC=MID+1;
        }
        else if(Item<Data[MID])
        {
            END=MID-1;
        }
        else
        {
            BEG=MID+1;
        }
    }
    if(LOC==0)
    {
        cout<<"Search is unsuccessful";
    }
    else{
       cout<<"Search is successful";
       cout<<"\nElement found at position: "<<LOC<<endl;
    }
    return 0;
}


//OUTPUT
/* Enter array Elements: 12 24 36 48 60 72 84 96 98 99
   Enter element to searched: 84
   Search is successful
   Element found at position: 7
   
   Enter array Elements: 12 24 36 48 60 72 84 96 98 99
   Enter element to searched: 46
   Search is unsuccessful  */