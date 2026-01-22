#include <iostream>
using namespace std;
int main(){
    int i=1;
    int number;
    int sum=0;
    cout<<"enter the number\n";
    cin>>number;
    while( i<=number){
         
       
        cout<<sum<<" ";
         sum+=i;
        i++;
        
    }
     
    cout<<endl;

    return 0;
}