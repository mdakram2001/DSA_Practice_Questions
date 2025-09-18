// Power of a Number

#include<iostream>
using namespace std;

int pow(int m,int n){

    if(n==0){
        return 1;
    }else{
        return pow(m , n-1)*m;
    }
}

// Shorter Version of Power
int powShort(int m,int n){

    if(n==0){
        return 1;
    }else if(n%2==0){
        return powShort(m*m, n/2);
    }else{
        return m*powShort(m*m, (n-1)/2);
    }
}



int main(){

    cout<<pow(2,9);

    return 0;
}
