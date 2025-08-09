#include <iostream>
using namespace std;

int main()
{
    int num, result;

    cout << "please enter a number : ";
    cin >> num;

    result = num ^ 1;

    if (result > num)
        cout << num << " is even";
    else
        cout << num << " is odd";

    return 0;
}
