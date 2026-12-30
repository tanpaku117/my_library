#define PROBLEM "https://judge.yosupo.jp/problem/primality_test"
#include"Template/Template.hpp"
#include"NumberTheory/Prime.hpp"

ll Q,N;

int main(){
    cin>>Q;
    while(Q--){
        cin>>N;
        cout<<(miller_rabin(N)?"Yes\n":"No\n");
    }
}