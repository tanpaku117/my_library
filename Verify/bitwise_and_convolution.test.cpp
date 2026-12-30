#define PROBLEM "https://judge.yosupo.jp/problem/bitwise_and_convolution"
#include"Template/Template.hpp"
#include"Convolution/BitwiseConvolution.hpp"
#include<atcoder/modint>
using mint=atcoder::modint998244353;

int N;
int a[1<<20],b[1<<20];

int main(){
    cin>>N;
    rep(i,1<<N)cin>>a[i];
    rep(i,1<<N)cin>>b[i];
    auto c=and_convolution<mint>(N,a,b);
    rep(i,1<<N)cout<<c[i].val()<<' ';cout<<"\n";
}