#include <iostream>
using namespace std;

void TOH(int n, char a, char b, char c){
    if(n>0){
        TOH(n-1, a, c, b);
        cout<<"move a disc from "<<a<<" to "<<c<<endl;
        TOH(n-1, b, a, c);
    }
}

int main(){
    int n;
    cout<<"enter number of discs: ";
    cin>>n;
    cout<<"solution: "<<endl;
    TOH(n, 'A', 'B', 'C');
    return 0;
}