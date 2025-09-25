#include <iostream>
using namespace std;
int main() {
    int count=0;
    cout<<"Uppercase ASCII characters (5 per line):"<<endl;
    for(char ch='A'; ch<='z'; ch++) {
        cout<<ch<<" ";
        count++;
        if(count%5==0) {
            cout<<endl;
        }

    }
    cout<<endl;
    return 0;

}