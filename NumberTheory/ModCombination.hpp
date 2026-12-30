#pragma once
#include<vector>
#include<cassert>

template<typename T>
struct ModCombination{
    std::vector<T> fac,finv;
    ModCombination()=default;
    explicit ModCombination(int n){init(n);}
    void init(int n){
        assert(n>=0);
        if(fac.size()>n)return;
        int a=fac.size();
        if(a==0){
            fac={T(1)};
            finv={T(1)};
            a=1;
        }
        fac.resize(n+1);
        finv.resize(n+1);
        for(int i=a;i<=n;i++){
            fac[i]=fac[i-1]*i;
        }
        finv[n]=1/fac[n];
        for(int i=n;i>=a;i--){
            finv[i-1]=finv[i]*i;
        }
    }
    T C(int n,int k){
        if(n<0||k<0||n<k)return 0;
        init(n);
        return fac[n]*finv[k]*finv[n-k];
    }
    T P(int n,int k){
        if(n<0||k<0||n<k)return 0;
        init(n);
        return fac[n]*finv[n-k];
    }
    T H(int n,int k){
        if(n==0&&k==0)return 1;
        if(n<=0||k<0)return 0;
        return C(n+k-1,k);
    }
};