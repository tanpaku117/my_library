#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=DPL_5_D"
#include"Template/Template.hpp"
#include"NumberTheory/ModCombination.hpp"
#include<atcoder/modint>
using mint=atcoder::modint1000000007;

int main(){
    int n,k;
    cin>>n>>k;
    ModCombination<mint> comb(1010);
    cout<<comb.H(k,n).val()<<"\n";
}
