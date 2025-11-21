#include<bits/stdc++.h>
using namespace std;
bool Luhn_algo(string cardNumber){
    int n=cardNumber.length();
    int sum=0;
    bool isSecond=false;
    for(int i=n-1;i>=0;i--){
        int d=cardNumber[i]-'0';
        if(isSecond){
            d=d*2;
        }
        sum+=d/10;
        sum+=d%10;
        isSecond=!isSecond;
    }
    return (sum%10==0);
}
int main()
{
    string cardNumber;
    cout<<"Enter card number: ";
    cin>>cardNumber;
    if(Luhn_algo(cardNumber)){
        cout<<"Valid card number"<<endl;
    }
    else{
        cout<<"Invalid card number"<<endl;
    }
    return 0;
}