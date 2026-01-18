#include <iostream>
// using namespace std;
// using std::cout;

// using namespace std;

// namespace First
// {

//     void some()
//     {
//         cout << "some of 5 and 6 is : 5+6 = " << 5 + 6 << endl;
//     }
// }

// namespace second
// {

//     void some()
//     {
//         cout << "some of 10 and 20 is : 10+20 = " << 10 + 20 << endl;
//     }
// }

// using namespace second;

namespace fun{
    void cout(){
        std::cout<<"this is cout function";
    }
}

using namespace fun;

int main()
{
    // cout << 'h';
    // enter your code

    // First::some();
    //  second::some();
    // std::cout<<"1234"<<std::endl<<"4545";

    std::cout<<"hello world..";
    cout();
    return 0;
}