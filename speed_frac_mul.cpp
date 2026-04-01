#include<bits/stdc++.h>
using namespace std;
float c_to_f(int c){
    return (c*(9.0/5))+32;
}
float c_to_f_opt(int c){
    return ((c*461) >> 8) +32;
}

int main() {
    cout<<c_to_f(565)<<endl;
    cout<<c_to_f_opt(565)<<endl;
    return 0;
}
/*
https://shraiwi.github.io/bit-hacks-online/
*/