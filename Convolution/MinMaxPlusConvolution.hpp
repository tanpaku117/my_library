#pragma once
#include<vector>

template<typename T>
auto max_plus_convolution(const std::vector<T> &A,const std::vector<T> &B){
    int N=A.size(),M=B.size(),K=N+M-1;
    std::vector<T> rtn(K);
    int i=0,j=0;
    while(i+j<K){
        rtn[i+j]=A[i]+B[j];
        if(i==N-1)j++;
        else if(j==M-1)i++;
        else if(A[i+1]-A[i]>B[j+1]-B[j])i++;
        else j++;
    }
    return rtn;
}

template<typename T>
auto min_plus_convolution(std::vector<T> A,std::vector<T> B){
    for(auto &a:A)a=-a;
    for(auto &b:B)b=-b;
    auto rtn=max_plus_convolution(A,B);
    for(auto &a:rtn)a=-a;
    return rtn;
}