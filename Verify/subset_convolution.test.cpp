#define PROBLEM "https://judge.yosupo.jp/problem/subset_convolution"
#include"Template/Template.hpp"
#include"Convolution/BitwiseConvolution.hpp"
#include<atcoder/modint>
using mint=atcoder::modint998244353;

int N;
int a[21][1<<20],b[21][1<<20];
vector<mint> ZA[21],ZB[21],C[21];
mint ZC [21][1<<20];

int main(){
    cin>>N;
    rep(i,1<<N)cin>>a[__builtin_popcount(i)][i];
    rep(i,1<<N)cin>>b[__builtin_popcount(i)][i];
    rep(i,N+1){
        ZA[i]=subset_zeta<mint>(N,a[i]);
        ZB[i]=subset_zeta<mint>(N,b[i]);
    }
    rep(i,N+1)rep(j,i+1)rep(k,1<<N)ZC[i][k]+=ZA[j][k]*ZB[i-j][k];
    rep(i,N+1)C[i]=subset_mobius<mint>(N,ZC[i]);
    rep(i,1<<N)cout<<C[__builtin_popcount(i)][i].val()<<' ';
    cout<<"\n";
}