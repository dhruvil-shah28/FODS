#include <iostream>
using namespace std;

int main(){
    string n;
    cout<<"enter a string: "; 
    cin>>n;
    int start=0, end=n.length()-1;
    bool isPalindrome=true;

    while (start<end) {
        if (n[start]!=n[end]) {
            isPalindrome=false;
            break;
        }
        start++;
        end--;
    }    
    if (isPalindrome)
        cout<<n<<" is a palindrome"<<endl;
    else
        cout<<n<<" is not a palindrome"<<endl;
    return 0;
}