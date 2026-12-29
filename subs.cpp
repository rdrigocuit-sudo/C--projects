#include <iostream>
using namespace std;

//begin func;

int main(){
    double num1, num2, difference;
    int x = 6;
    int y = 7;

    cout << "enter two numbers:";
    cin >> num1 >> num2;

    difference = num1 - num2;

    cout << "difference = " << difference << '\n';


    if (x < 4){
        cout << "Hello, son of a-     gun!";
        }
    else if (y > 10){
        cout << "Bye";
        }
    else{
        cout << "Hey there <insert emoji>";
        }

    return 0;


}
