#include <iostream>
using namespace std;
int main()
{
    int x;
    cout << "enter the number : ";
    cin >> x;
    if (x < 0)
        cout << "the number is negetive\n";
    cout << "we are converting it into positive  number \n";
    if (x < 0)
        x = -x;
    cout << x;
    if (x % 5 == 0)
        cout << " number is divisible by 5 \n";
    else
        cout << "number is not divisible by 5\n";

    return 0;
}