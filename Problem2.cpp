#include <iostream>
using namespace std;
int main() {
    int sum = 0;
    cout<<"The first 10 natural numbers are: "<<endl;
    for (int i = 1; i <= 10; i++) {
        cout<<i<<" ";
        sum += i;
    }
    cout<<"The sum of the first 10 natural numbers is: "<<sum<<endl;
    return 0;

}