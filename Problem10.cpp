#include <iostream>
using namespace std;
int main() {
    int num, maxNum;
    cout<<"Enter numbers (enter 0 to stop): "<<endl;
    cin>>num;
    maxNum = num;
    while(num!=0) {
        if(num>maxNum) {
            maxNum = num;
        }
        cin>>num;
    }
    cout<<"The maximum number is: "<<maxNum<<endl;
    return 0;


}