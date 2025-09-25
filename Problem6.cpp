#include <iostream>
using namespace std;
int main() {
    int numClasses;
    cout<<"Enter number of classes: ";
    cin>>numClasses;
    double totalPoints=0.0;
    int totalCredits=0;
    for (int i=1; i<numClasses; i++) {
        int credits, mark;
        cout<<"Class "<<i<<endl;
        cout<<"Enter credit hours: ";
        cin>>credits;
        cout<<"Enter total marks: ";
        cin>>mark;
        if (mark >= 90) 'gpa'=4.0;
        else if (mark >= 80) gpa=3.5;
        else if (mark >= 70) gpa=3.0;
        else if (mark >= 60) gpa=2.5;
        else if (mark >= 50) gpa=2.0;
        else gpa=0.0;
        totalPoints+=gpa*credits;
        totalCredits+=credits;


    }
    double finalGPA=totalPoints/totalCredits;
    cout<<"Total GPA: "<<finalGPA<<endl;
    return 0;
}