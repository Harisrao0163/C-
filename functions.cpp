#include <iostream>
using namespace std;
//Defining a Function...
// void helloprint(){ // Here, we will write Void bcz, we just want to print our code...not return the value...
//     cout << "Hello\n";
// } 
// int main(){
//     helloprint(); // after defining our function we have to call it for Output...otherwise, it will not run without calling...
//    helloprint();
//    helloprint();
//     return 0;
// }
// Return a Value...
// int heyprint(){// here, we use an integer...bcz, we want to return a value 
//     cout << "Hey\n";
//     return 3; // like this we want to return the value 3
// } 
// int main(){
//    // int val= heyprint(); // so, we use an int and val named in which returned value like given '3' will stored...
//     cout << heyprint()<< endl;// this is simple code to call a function and to return a value...here, cout returns the value 3...
//     //cout<< "val: "<< val;
//     return 0;
// }

// Parameters
// int sum(int a,int b){
//     int s= a+b;
//     return s;
// }
// int main(){
//     cout<<sum(10,5)<<endl;
// }

double sum(double a,double b){// here, we can used Double in place of integer...so it will give the output in decimals...
    double s= a+b;
    return s;
}
int main(){
    cout<<sum(10.99,5.28)<<endl;
}