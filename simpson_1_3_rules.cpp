


/**

4.



Write   a program to calculate the approximate area under the curve
 y = ∫P/2 esinx   dx by using Simpson’s 1/3 rule


Test case :   0     1.57079632679
                    4


                    Law : \[
I=\frac{h}{3}[y_0+y_n+4(y_1+y_3+\cdots+y_{n-1})+2(y_2+y_4+\cdots+y_{n-2})]
\]

*/






#include<bits/stdc++.h>
using namespace std;

#define f(x) exp(sin(x))

int main(){

    double upper, lower, interval;

    cin >>  lower >> upper  >> interval;


   double step = (upper - lower)/ interval;



   double ans = f(upper) + f(lower);


   for(int i = 1; i <  interval; i++){

    double x = lower + i * step;


    if((i%2 != 0)) ans += 4 * f(x);
    else ans += 2 * f(x);
   }

   cout << fixed << setprecision(6);

   cout << ans * step / 3 << '\n';





return 0;
}
