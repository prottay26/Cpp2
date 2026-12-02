
#include <iostream>
using namespace std;

class ResultCalculator
{
public:
    int calculateTotal(int a, int b)
    {
        return a + b;
    }

    int calculateTotal(int a, int b, int c)
    {
        return a + b + c;
    }

    double calculateTotal(double a, double b)
    {
        return a + b;
    }
};

int main()
{
    ResultCalculator obj;

    cout << "Total Marks (2 Subjects): "
         << obj.calculateTotal(80, 70) << endl;

    cout << "Total Marks (3 Subjects): "
         << obj.calculateTotal(80, 70, 90) << endl;

    cout << "Total Marks (Double): "
         << obj.calculateTotal(85.5, 90.5) << endl;

    return 0;
}
