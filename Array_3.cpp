#include<iostream>
using namespace std;
int main (){
    int sum=0;
    float nameFirst[9];
    int i=0;
    while(i<9){
        cout<<"Enter any value : ";
        cin>>nameFirst[i];
        i++;
    }

    for(int j=0; j<=9; j++){
        sum +=nameFirst[j];
    }
    cout<<"The sum answer is : "<<sum<<endl;
    return 0;
}