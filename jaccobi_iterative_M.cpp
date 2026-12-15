#include<bits/stdc++.h>
using namespace std;

#define f1(x,y,z) (95-11*y+ 4*z)/83
#define f2(x,y,z)  (104-7*x -13*z) / 52
#define f3(x,y,z) (71-3*x- 8*y)/29
int main(){

   float e;
   cin >> e;

   float x,y,z, x0 = 0, y0 = 0, z0 = 0;
   float e1,e2,e3;
   do{

        x = f1(x0,y0,z0);
        y = f2(x0,y0,z0);
        z = f3(x0,y0,z0);

        e1 = abs(x0 - x);
        e2 = abs(y0 - y);
        e3 = abs(z0 - z);

        x0 = x;
        y0 = y;
        z0 = z;

   }while(e1 > e || e2 > e || e3 > e);

   cout << x << " " << y << " " << z << '\n';





return 0;
}
