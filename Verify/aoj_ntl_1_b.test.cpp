#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=NTL_1_B"
#include"Template/Template.hpp"
#include"NumberTheory/Prime.hpp"

int m,n;

int main(){
    cin>>m>>n;
    cout<<modpow(m,n,1e9+7)<<"\n";
}