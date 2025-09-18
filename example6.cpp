//1. Combination Formula using Factorial. --> nCr == n!/r!(n-r)!
//2. Combination Formula using Pascal's Triangle.


                    //         0C0
                    //         / \
                    //       1C0 1C1
                    //       /  \/  \
                    //    2C0  2C1  2C2
                    //   /   \/   \/  \
                    // 3C0  3C1  3C2  3C3
                    //            ||---> n = 3, r = 2 --> made with (n-1)C(r-1) + (n-1)Cr

#include<iostream>
using namespace std;

int fact(int n){

    if(n==0 || n<0){
        return 1;
    }else{
        return fact(n-1)*n;
    }
}

// Using Factorial
int nCr(int n, int r){
    int num = fact(n);
    int den = fact(r)*fact(n-r);
    return num/den;
}

int PnCr(int n, int r){
    
    if(r==0 || n==r){
        return 1;
    }
    else{
        return PnCr(n-1, r-1) + PnCr(n-1, r);
    }
}

int main(){

    cout<<PnCr(5,2)<<endl;
    cout<<nCr(5,2)<<endl;

    return 0;
}