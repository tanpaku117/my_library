#define PROBLEM "https://judge.yosupo.jp/problem/min_plus_convolution_convex_convex"
#include"Template/Template.hpp"
#include"Convolution/MinMaxPlusConvolution.hpp"

int N,M;

int main(){
    cin>>N>>M;
    vl a(N),b(M);
    in(a,b);
    auto c=min_plus_convolution(a,b);
    for(auto cc:c)cout<<cc<<' ';cout<<"\n";
}