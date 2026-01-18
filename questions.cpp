#include <iostream>
using namespace std;

// int decimalToBinary(int n)
// {

//     int value = 0;
//     int place = 1;

//     while (n)
//     {
//         value = value + (n % 2) * place;
//         place *= 10;
//         n /= 2;
//     }

//     return value;
// }

int decimalToBinaryBitwise(int n)
{

    int value = 0;
    int place = 1;
    while (n)
    {
        int lastDigit = n & 1;
        value = value + lastDigit * place;
        place *= 10;
        n = n >> 1;
    }
    return value;
}

int binaryToDecimal(int n)
{
    int value = 0;
    int place = 1;

    while (n)
    {
        int last = n % 10;
        value = value + last * place;
        place = place * 2;
        n = n / 10;
    }

    // cout<<value<<endl;

    // last = n%10;
    // value = value + last*place;
    // place = place*2;
    // n = n/10;

    // cout<<value<<endl;

    // last = n%10;
    // value = value + last*place;
    // place = place*2;
    // n = n/10;

    return value;
}

int main()
{
    // ...............decimal to binary......................................
    int n = 1011;
    // int value = decimalToBinary(n);
    // cout << value;

    int valueByBitwise = decimalToBinaryBitwise(n);
    cout << valueByBitwise;

    // cout << (n & 1);

    //........... assigning reverse of no  ......................
    // int value = 0;
    //  n = 1234;
    // while (n)
    // {
    //     value = value * 10 + (n % 10) ;
    //     n = n / 10;

    // }
    // cout << value;

    //........... assigning no to no as it is ......................
    // n = 1234;

    // int place = 1;
    // int value = 0;

    // while(n){
    //     value = value +  n%10 * place;
    //     n /=10;
    //     place *= 10;
    // }
    // cout<<value;

    //.................... binary to decimal................................
    // int n = 101;

    // int value = binaryToDecimal(n);
    // cout << value;

    return 0;
}



/* 
#include <iostream>
using namespace std;


int main()
{
    // enter your code
    // ............................ addtion of n number by user input.............
    //  int n;
    //  cin>>n;
    //  int sum = 0;
    //  for(int i=1;i<=n;i++){
    //      int a;
    //      cin>>a;
    //      sum = sum + a;

    // }

    // cout<<"addition is "<<sum;

    //......................find max of 3 no with.............................
    // int a,b,c;
    // cin>>a>>b>>c;
    // if(a>b){
    //     if(a>c){
    //         cout<<"a is max";
    //     }else{
    //         cout<<"c is max";

    //     }
    // }else{
    //     if(b>c){
    //         cout<<"b is max";
    //     }else{

    //         cout<<"c is max";
    //     }
    // }

    //...................find max of 3 no with and also check equality...............
    // if(a>b){
    //     if(a>c){
    //         cout<<"a is max";
    //     }else if(a==c){
    //         cout<<"a and c is max";
    //     }else{
    //         cout<<"c is max";
    //     }
    // }else if(a==b){
    //     if(a>c){
    //         cout<<"a and b is max";
    //     }else if(a==c){
    //         cout<<"all no are equal";
    //     }else{
    //         cout<<"c is max";
    //     }
    // }
    // else{
    //     if(b>c){
    //         cout<<"b is max";
    //     }else if(b==c){
    //         cout<<"b and c is max";
    //     }else{
    //         cout<<"c is max";
    //     }
    // }
    // ..................................................................
    
    
    
    
    // char ch = 'a';
    // cout<<ch<<endl;

    // int x = 10;

    // cout<<sizeof(x)<<endl;
    // cout<<sizeof(ch);

    // cout<<x++ + --x + x++;

    // cout<<x;

    // char ch = 66;
    // int x = 'a';
    // cout << ch;
    // cout<<x;

    // int x = div(8);
    // cout<<x;



    // int y = div();
    // cout<<y;

    return 0;
}
*/