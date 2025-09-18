// Fibonacci Series Using Recursion --> O(n)

#include<iostream>
using namespace std;

int fib(int n){

    if(n<=1){
        return n;
    }else{
        return fib(n-1)+fib(n-2);
    }
    
}

// Reducing time using Memoization

int arr[50] ={-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1};

int fibRed(int n){

    if(n<=1){
        arr[n]=n;
        return n;
    }
    else{
        if(arr[n-1] == -1){
            arr[n-1] = fibRed(n-1);
        if(arr[n-2] == -1){
            arr[n-2] = fibRed(n-2);
        }
        return arr[n-2]+arr[n-1];
    }
}
}

// Another My version of code using memoization

int arr[50] ={-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1};

int fibRed(int n){

    if(n<=1){
        arr[n]=n;
        return arr[n];
    }
    else{
        if(arr[n] == -1){
            arr[n] = fibRed(n-2)+fibRed(n-1);
            return arr[n];
        }
    }
}



int main(){

    cout<<fibRed(6)<<endl;

    return 0;
}
