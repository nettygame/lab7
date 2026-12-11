#include<iostream>
#include<string>
using namespace std;

int main(){
    
    string pass;
    int i = 0;
    string num;
    int sc=0;
    string nxnum;
    cout << "Create a password: ";
    cin>>pass;
    while(i<9){
        num = pass[i];
        nxnum = pass[i+1];
        if(num=="7"){
            sc +=1;
            
        }
        else{
            if(sc>0){
                sc -=1;
            }
        }
        if(sc==3){
            if(nxnum=="7"){
            sc +=1;
            break;
            }else{
                break;
            }
        }
        
        i++;
        }
    
    if(sc!=3){
        cout<<"Bad password.";
    }
    if(sc==3){
        cout<<"Good password.";
    }
    
    

  return 0;
}
