/**
5.	Write a program to solve the following Differential Equation by using Runge – Kutta method.
       dy / dx = x + y, y (0) = 1.  Compute y (0.1) and y (0.2)  taking h = 0.1.


*/
#include<bits/stdc++.h>
using namespace std;

#define f(x,y) (x + y)

int main(){

    double x0, y0;
    int interval;

    cin >> x0 >> y0;

    double xn;
    cin >> xn;

    cin >> interval;

    double h = (xn - x0)/interval;

    double yn, k1,k2,k3,k4,k;

    for(int i = 1; i <= interval; i++){

        k1 = h * f(x0,y0);
        k2 = h * f(x0+h/2, y0+k1/2);
        k3 = h * f(x0+h/2, y0+k2/2);
        k4 = h * f(x0+h, y0+k3);

        k = (k1+2*k2+2*k3+k4)/6;

        yn = y0 + k;

        y0 = yn;
        x0 = x0 + h;
    }

    cout << fixed << setprecision(6);
    cout << xn << " " << yn << '\n';

    return 0;
}

/**

0 1
0.2
2

output :
0.200000 1.242805

*/
