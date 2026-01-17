#include <iostream>
using namespace std;
//Min of 2 nums...
int minOfTwo(int a, int b){//these are called parameters...
    if(a < b){
        return a;
    }else {
        return b;
    }
}
int main(){
    cout << "Min: " << minOfTwo(5 , 3) << endl; // here, (5,3) are called Arguments as same as Literals...
    return 0;
}
//Calculate sum of 1 to N...
int sumN(int n){
    int sum=0;
    for(int i=1; i<=n;i++){
        sum += i;
    }
    return sum;
}
int main(){
    cout << "Sum: " << sumN(5)<< endl;
    return 0;
}
//calculate N factorial
int fact(int n){
    int fact = 1;
    for(int i=1; i<=n; i++){
    fact *= i; 
    }
    return fact;
}
int main(){
    cout << "Factorial(4!): " << fact(4) << endl;
    return 0;
}
int fun(){
    return 2;
    cout << "hello\n"; // when we write code after return then it will not execute...bcz, return is the final statement...so, Hello will not print...
}
int main(){
    cout<< fun();
    return 0;
}
// Stack Memory...
// all the functions are stored in stack memory in a stack frame...when a function gives the output to "main" then it will remove itself from stack after giving the output to "main"
// or any function...or parent function...
