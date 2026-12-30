#define PROBLEM "https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=NTL_1_E"
#include"Template/Template.hpp"
#include"NumberTheory/Extgcd.hpp"

int main(){
    int a,b;
    cin>>a>>b;
    int x=0,y=0;
    extgcd(a,b,x,y);
    out(x,y);
}
