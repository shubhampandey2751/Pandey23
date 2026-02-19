#include<iostream>
using namespace std;
int main(){
    cout<<"Enter the number: ";
    int n;
    cin>>n;
    int count=0;
    for(int i=2;i<=n;i++){
        //  count=0;
        // for(int j=2;j<i;j++){
        //     if(i%j==0){
        //         count++;
        //     }
        // }
        if(n%i==0){
            count++;
        }
        // if(count==0){
        //     cout<<"prime"<<endl;
        // }else{
        //     cout<<"Not Prime"<<endl;
        // }
    }
    if(count==1){
            cout<<"prime"<<endl;
        }else{
            cout<<"Not Prime"<<endl;
        }

    return 0;
}
