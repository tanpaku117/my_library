#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=NTL_1_A"
#include"Template/Template.hpp"
#include"NumberTheory/Prime.hpp"

int main(){
    int n;
    cin>>n;
    auto v=prime_factorize(n);
    cout<<n<<":";
    for(auto [a,b]:v){
        rep(i,b)cout<<' '<<a;
    }
    cout<<"\n";
}