#include <iostream>
using namespace std;
int main()
{
    int cp;
    cout << "enter the cost price = \n";
    cin >> cp;
    int sp;
    cout << "enter the selling price = \n";
    cin >> sp;
    if (cp - sp > 0)
    {
        cout << "LOSS\n";
        int loss = cp - sp;
        cout << "the loss is = ";
        cout << loss;
    }
    if (sp - cp > 0)
    {
        cout << "PROJECT\n";
        int profit = sp - cp;
        cout << "the profit is = ";
        cout << profit;
    }
    if (sp - cp == 0)
    {
        cout << "no profit nor loss\n";
    }
    return 0;
}