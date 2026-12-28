#pragma once
#include"Template/Template.hpp"

template<typename T=ll>
struct BinaryIndexedTree{
    int sz,log;
    vector<T> data;
    BinaryIndexedTree(int sz):sz(sz),log(1),data(sz,0){while(log<sz)log<<=1;}

    void add(int pos,T x){
        while(pos<sz){
            data[pos]+=x;
            pos|=pos+1;
        }
    }
    T sum(int pos){
        T rtn=0;
        while(pos){
            rtn+=data[pos-1];
            pos&=pos-1;
        }
        return rtn;
    }
    T sum(int l,int r){
        return sum(r)-sum(l);
    }
    int lower_bound(T x){
        if(x<=0)return 0;
        int v=0;
        for(int k=log;k>0;k>>=1){
            if(v+k<=sz&&data[v+k-1]<x){
                x-=data[v+k-1];
                v+=k;
            }
        }
        return v;
    }
};