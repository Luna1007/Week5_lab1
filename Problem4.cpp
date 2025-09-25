#include <iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    cout<<"Numbers are 1 to devisible by 10 are: "<<endl;
    for(int i=1; i<=n; i++) {
        if(i%10==0) {
            cout<<i<<" ";
        }
    }
    cout<<endl;
    return 0;

}