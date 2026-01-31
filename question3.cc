#include <iostream>
using namespace std;
int main()
{
    float L;
    cout << " enter the length\n";
    cin >> L;
    float B;
    cout << " enter the breadth\n";
    cin >> B;
    float area = L * B;
    cout << " the area of rectangle is = ";
    cout << area;
    float perimeter = L + B;
    cout << " the perimeter of the rectangle is = \n";
    cout << perimeter;
    if (area > perimeter)
        cout << " area is greater than perimeter\n";
    else
        cout << " perimeter is greater";
    return 0;
}