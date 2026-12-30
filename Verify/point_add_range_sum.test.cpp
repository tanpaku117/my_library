#define PROBLEM "https://judge.yosupo.jp/problem/point_add_range_sum"
#include "Template/Template.hpp"
#include "DataStructure/BinaryIndexedTree.hpp"

int N,Q;
ll a[500010];
BinaryIndexedTree BIT(500010);

int main(){
    cin>>N>>Q;
    rep(i,N)cin>>a[i];
    rep(i,N)BIT.add(i,a[i]);
    while(Q--){
        int t;
        cin>>t;
        if(t==0){
            int p,x;
            cin>>p>>x;
            BIT.add(p,x);
        }else{
            int l,r;
            cin>>l>>r;
            cout<<BIT.sum(l,r)<<"\n";
        }
    }
}