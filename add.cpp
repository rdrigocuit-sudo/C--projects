#include <iostream>
using namespace std;

void PrintSomething();


int main(){
    double num3, num4, sum;
    cout << "Enter two numbers:";
    cin >> num3 >> num4;
    sum = num3 + num4;
    cout << "sum = "<< sum <<endl;

    int x = 5;
    int y = 4;
    if (x >= 5){
        cout << "Positive"<< endl;
    }
    else if (x <= 0){
        cout << "Equal" << '\n';
    }



    if (y == 6){
        cout << "Surprise";
    }
    else if (y < 8){
        cout << "I love you sike\n";
    }

    else{
        cout << "Hello, from C++!";
    }
    PrintSomething();
    return 0;
}


void PrintSomething(){
    cout << "Hi there!\n";
    cout << "How do you do?\n";
}
