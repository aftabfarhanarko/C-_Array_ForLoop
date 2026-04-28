#include<iostream>
using namespace std; 
int main(){
    int i=0;
    int ageList[10];
    while(i<10){
        cout<<"Enter a value : ";
        cin>>ageList[i];
        i++;
    }
    int j=0;
    while(j<10){
      cout<<ageList[j];
      j++;
      cout<<endl;
    }
    
}