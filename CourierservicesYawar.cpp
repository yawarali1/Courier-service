#include<iostream>
using namespace std;
int main()
{
  int N;
  float amount=0,total=0;
  cout<<"Enter The number of parcels you want to send ";
  cin>>N;
  float W[N];
  for(int i=0;i<N;i++){
   cout<<"Enter the weight of parcel no "<<i+1<<" in kg";
   cin>>W[i];
   if(W[i]<=10.00){
     amount=120.00*W[i];
     total+=amount;
   }
   else{
    amount=150*W[i];
    total+=amount;
   }
  }
  cout<<"Your total cost of the parcels is "<<total<<" Rs";
  return 0;

}