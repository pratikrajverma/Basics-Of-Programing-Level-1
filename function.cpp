#include <iostream>
using namespace std;
bool checkPrime(int n);
//   int sum(int a,int b);     // function prototype

// int multiply(int a,int b){      //function definition
//     int result = a * b;
//     return result;
// }

// void PrintName(){
//     cout<<"Pratik Raj Verma"<<endl;
//     return;
//     cout<<"Pratik Raj Verma";
// }

int giveMeNo(){
    cout<<"My Number is: "<<10<<endl;

    return 10;
}

// int divide(int a,int b){
//     int result = a / b;
//     cout<<"divide result "<<result<<endl;
//     return 0;
// }

// char  charactor(char a){
//     // cout<<"The charactor is: "<<a<<endl;
//     return a;
// }

void printPrimeNo(int n)
{
    for(int i=1;i<=n;i++){
        if(checkPrime(i)){
            cout<<i<<endl;
        }
    }

}

bool checkPrime(int n)
{
    bool check = true;
    if(n<2){
        check = false;
    }
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            check = false;
            break;
        }
    }

    // if (check)
    // {
    //     cout << n << " is prime no";
    // }
    // else
    // {
    //     cout << n << " is not prime no";
    // }

    return check;
}

int main()
{

    // int result = sum(10,20);
    // cout<<"The sum of 10 and 20 is: "<<result<<endl;

    // int multiplyResult = multiply(10,20);
    // cout<<"The multiplication of 10 and 20 is: "<<multiplyResult<<endl;

    // cout<<sum(10,20)<<endl;         // function calling

    // ......................................................

    // PrintName(); // void function take nothing and return nothing
    // .......................

   //int value = giveMeNo();  //void function take nothing and return value
    // cout<<"The value is: "<<value<<endl;
    // .......................

    //  divide(10,2);  //int function take something and return nothing

    // char value = charactor('a');
    // cout<<"The charactor is: "<<value<<endl;
    // ......................................................

    // int result = sum(10,20);

    //.........................prime no....................
    int n = 7;
    printPrimeNo(n);
    // checkPrime(n);

    return 0;
}

//   int sum(int a,int b){
//         int result = a + b;
//         return result;

//     }