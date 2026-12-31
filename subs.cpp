#include <iostream>
using namespace std;



//begin func;
void saySomething();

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
        cout << "Hey there <insert emoji> \n";
        }
        //reference second function
    saySomething();
    return 0;


}
//second function
int printSomething();
void saySomething(){
    cout << "Say something!\n";
printSomething();
}

//3rd function
int printSomething(){
    int x = 7;
    int u = 10;

    if (x == 7){
        cout << "Hey there! Did you say something? I didn't? Did you?\n";
    }

    else if (u < 7){
        cout << "I had to add another one or the program would break!\n";
    }
    else{
        cout<< "Hello, world!\n";
    }


    return 0;
}
