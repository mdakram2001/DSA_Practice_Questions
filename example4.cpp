// 1.Taylor Series e^x
// 2.Taylor series using Horner's Rule
// e^x = 1 + x/1 + x^2/2! + x^3/3! ..... n terms

#include<iostream>
using namespace std;


// #1
double e(int x, int n){
    static double p=1,f=1;
    double r;

    if(n==0)
        return 1;
        r=e(x,n-1);
        p=p*x;
        f=f*n;
        return r+p/f;
}

// #2
double e1(int x, int n){
    static double s;

    if(n==0)
        return s;
        s=1+x*s/n;
        return e1(x,n-1);
}


int main(){

    cout<<e1(1,10);

    return 0;
}