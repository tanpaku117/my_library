#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ITP1_3_D"
#include"Template/Template.hpp"
#include"NumberTheory/Prime.hpp"

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    vl v=divisor(c);
    int ans=0;
    for(auto x:v)if(a<=x&&x<=b)ans++;
    cout<<ans<<"\n";
}