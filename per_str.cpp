#include <iostream>
using namespace std;
#include <string>

void swapChars(char &a, char &b){
    char temp=a;
    a=b;
    b=temp;
}

void genPer(string &str,int l,int r){
    if(l==r){
        cout<<str<<endl;
    }
    else {
        for (int i=l;i<=r;i++){
            swapChars(str[l], str[i]);
            genPer(str,l+1,r);
            swapChars(str[l], str[i]);
        }   
    }
}

int main(){
    string str;
    cout<<"enter a string: ";
    cin>>str;
    cout<<"all permutations of string are:\n";
    genPer(str, 0, str.length()-1);
    return 0;
}
