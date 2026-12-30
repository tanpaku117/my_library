#pragma once

inline long long xor_sum(long long x){
    if(x<=0)return 0;
    long long r=x&3;
    if(r==0)return x;
    if(r==1)return 1;
    if(r==2)return x+1;
    return 0;
}

inline long long xor_sum(long long l,long long r){
    if(l>0)return 0;
    return xor_sum(r)^xor_sum(l-1);
}