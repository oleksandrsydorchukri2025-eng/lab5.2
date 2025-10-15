#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void S(const double x, const double eps, int& n, double& s);
void A(const double x, const int n, double& a);

int main()
{
    double xp, xk, x, dx, eps, s = 0;
    int n = 0;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "---------------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |"
        << setw(15) << "exp(x^2)" << " |"
        << setw(15) << "S" << " |"
        << setw(5) << "n" << " |" << endl;
    cout << "---------------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        S(x, eps, n, s);
        cout << "|" << setw(7) << setprecision(2) << x << " |"
            << setw(15) << setprecision(8) << exp(x * x) << " |"
            << setw(15) << setprecision(8) << s << " |"
            << setw(5) << n << " |" << endl;
        x += dx;
    }

    cout << "---------------------------------------------------" << endl;
    return 0;
}

void S(const double x, const double eps, int& n, double& s)
{
    double a = 1.0;
    s = a;
    n = 1;

    while (fabs(a) >= eps)
    {
        s += a;
        n++;
        A(x, n, a);
    }
    n--;
}

void A(const double x, const int n, double& a)
{
    double R = (x * x) / n;
    a *= R;
}