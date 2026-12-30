#define PROBLEM "https://judge.yosupo.jp/problem/binomial_coefficient_prime_mod"
#include"Template/Template.hpp"
#include"NumberTheory/ModCombination.hpp"
#include<atcoder/modint>
using mint=atcoder::modint;

int T,m;

int main(){
    cin>>T>>m;
    mint::set_mod(m);
    ModCombination<mint> comb(min(m-1,10000010));
    while(T--){
        int n,k;
        cin>>n>>k;
        cout<<comb.C(n,k).val()<<"\n";
    }
}
