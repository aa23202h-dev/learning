#include <iostream>
using namespace std;
int main()
{
    while (1)
    {
        int number;
        cin >> number;
        switch (number)
        {
        case 1:
            cout << "星期一\n";
            break;
        case 2:
            cout << "星期二\n";
            break;
        case 4:
            cout << "星期四\n";
            break;
        default:
            cout << "其他日子\n";
        }
    }
    return 0;
}
