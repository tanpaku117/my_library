#pragma once
#include<utility>
#include<vector>

long long modpow(long long a,long long n,long long p=-1){
    if(p==-1)return n!=0?modpow(a*a,n/2,p)*(n%2==1?a:1):1;
    return n!=0?modpow(a*a%p,n/2,p)*(n%2==1?a:1)%p:1%p;
}
__int128_t modpow128(__int128_t a,__int128_t n,__int128_t p=-1){
    if(p==-1)return n!=0?modpow128(a*a,n/2,p)*(n%2==1?a:1):1;
    return n!=0?modpow128(a*a%p,n/2,p)*(n%2==1?a:1)%p:1%p;
}

bool miller_rabin(long long n){
    if(n<=1)return false;
    if(n%2==0)return n==2;
    long long q=n-1,Q=0;
    for(;q%2==0;Q++)q/=2;
    long long check[7]={2, 325, 9375, 28178, 450775, 9780504, 1795265022};
    for(auto a:check){
        if(a%n==0)continue;
        long long x=modpow128(a,q,n),i=0;
        if(x!=1){
            for(;i<Q;i++){
                if(x==n-1)break;
                x=__int128_t(x)*x%n;
            }
            if(i==Q)return false;
        }
    }
    return true;
}

std::vector<bool> prime_table(long long a){
    std::vector<bool> prime(a+1,true);
    if(a>=0)prime[0]=false;
    if(a>=1)prime[1]=false;
    for(long long i=2;i*i<=a;i++){
        if(!prime[i])continue;
        for(long long j=i*i;j<=a;j+=i){
            prime[j]=false;
        }
    }
    return prime;
}

std::vector<long long> divisor(long long a){
    std::vector<long long> rtn(0);
    std::vector<long long> big(0);
    for(long long i=1;i*i<=a;i++){
        if(a%i!=0)continue;
        rtn.emplace_back(i);
        if(i*i!=a)big.emplace_back(a/i);
    }
    while(big.size()){
        rtn.emplace_back(big.back());
        big.pop_back();
    }
    return rtn;
}

std::vector<std::pair<long long,long long>> prime_factorize(long long a){
    std::vector<std::pair<long long,long long>> rtn(0);
    for(long long p=2;p*p<=a;p++){
        if(a%p!=0)continue;
        int num=0;
        while(a%p==0){
            num++;
            a/=p;
        }
        rtn.emplace_back(p,num);
    }
    if(a!=1)rtn.emplace_back(a,1);
    return rtn;
}