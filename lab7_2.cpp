#include<iostream>
using namespace std;

int main(){
    int num =1;
    int odd=0;
    int eve=0;
    while (num !=0 )
    {
        cout << "Enter an integer: ";
        cin>>num;
        if (num%2==0 and num!=0)
        {
            eve +=1;
        }
        if(num%2!=0 and num!=0)
        {
            odd +=1;
        }
        
    }
        
    cout << "#Even numbers = "<<eve<<endl;

    cout << "#Odd numbers = "<<odd<<endl;
    return 0;
}