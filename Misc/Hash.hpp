#pragma once
#include<chrono>
#include<cstddef>

inline unsigned long long splitmix64(unsigned long long x){
    x+=0x9e3779b97f4a7c15ULL;
    x=(x^(x>>30))*0xbf58476d1ce4e5b9ULL;
    x=(x^(x>>27))*0x94d049bb133111ebULL;
    return x^(x>>31);
}

inline unsigned long long rand_ull(){
    static unsigned long long x=
    std::chrono::steady_clock::now().time_since_epoch().count();
    return splitmix64(x += 0x9e3779b97f4a7c15ULL);
}

struct CustomHash{
    std::size_t operator()(unsigned long long x)const{
        static const unsigned long long RAND=rand_ull();
        return (std::size_t)splitmix64(x+RAND);
    }
};