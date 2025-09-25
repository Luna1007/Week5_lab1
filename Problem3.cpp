#include <iostream>
using namespace std;
int main() {
    cout<<"Numbers are 1 to 100 (excluding multiples of 5): "<<endl;
    for (int i=1; i<=100; i++) {
        if (i%5==0) {
            continue;
        }
        cout<<i<<endl;
    }
    cout<<endl;
    return 0;

}