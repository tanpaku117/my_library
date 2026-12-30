#pragma once
#include<vector>

template<typename T=long long>
std::vector<T> subset_zeta(int M,const auto& cnt){
    std::vector<T> rtn(1<<M);
    for(int i=0;i<(1<<M);i++)rtn[i]=cnt[i];
    for(int i=0;i<M;i++)for(int j=0;j<(1<<(M-i-1));j++)for(int k=0;k<(1<<i);k++){
        rtn[(j<<(i+1))+(1<<i)+k]+=rtn[(j<<(i+1))+k];
    }
    return rtn;
}

template<typename T=long long>
std::vector<T> superset_zeta(int M,const auto& cnt){
    std::vector<T> rtn(1<<M);
    for(int i=0;i<(1<<M);i++)rtn[i]=cnt[i];
    for(int i=0;i<M;i++)for(int j=0;j<(1<<(M-i-1));j++)for(int k=0;k<(1<<i);k++){
        rtn[(j<<(i+1))+k]+=rtn[(j<<(i+1))+(1<<i)+k];
    }
    return rtn;
}

template<typename T=long long>
std::vector<T> subset_mobius(int M,const auto& cnt){
    std::vector<T> rtn(1<<M);
    for(int i=0;i<(1<<M);i++)rtn[i]=cnt[i];
    for(int i=0;i<M;i++)for(int j=0;j<(1<<(M-i-1));j++)for(int k=0;k<(1<<i);k++){
        rtn[(j<<(i+1))+(1<<i)+k]-=rtn[(j<<(i+1))+k];
    }
    return rtn;
}

template<typename T=long long>
std::vector<T> superset_mobius(int M,const auto& cnt){
    std::vector<T> rtn(1<<M);
    for(int i=0;i<(1<<M);i++)rtn[i]=cnt[i];
    for(int i=0;i<M;i++)for(int j=0;j<(1<<(M-i-1));j++)for(int k=0;k<(1<<i);k++){
        rtn[(j<<(i+1))+k]-=rtn[(j<<(i+1))+(1<<i)+k];
    }
    return rtn;
}
    
template<typename T=long long>
std::vector<T> or_convolution(int M,const auto &A,const auto &B){
    std::vector<T> ZA=subset_zeta<T>(M,A);
    std::vector<T> ZB=subset_zeta<T>(M,B);
    std::vector<T> D(1<<M);
    for(int i=0;i<(1<<M);i++){
        D[i]=ZA[i]*ZB[i];
    }
    return subset_mobius<T>(M,D);
}

template<typename T=long long>
std::vector<T> and_convolution(int M,const auto &A,const auto &B){
    std::vector<T> ZA=superset_zeta<T>(M,A);
    std::vector<T> ZB=superset_zeta<T>(M,B);
    std::vector<T> D(1<<M);
    for(int i=0;i<(1<<M);i++){
        D[i]=ZA[i]*ZB[i];
    }
    return superset_mobius<T>(M,D);
}