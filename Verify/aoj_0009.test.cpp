#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=0009"
#include"Template/Template.hpp"
#include"NumberTheory/Prime.hpp"

int main(){
    auto v=prime_table(1000010);
    int n;
    while(cin>>n){
        int ans=0;
        rep(i,n+1)if(v[i])ans++;
        cout<<ans<<"\n";
    }
}