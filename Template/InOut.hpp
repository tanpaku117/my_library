#pragma once
#include<bits/stdc++.h>
using namespace std;

inline void scan(){}
inline void scan(int &a){cin>>a;}
inline void scan(long long &a){cin>>a;}
inline void scan(unsigned int &a){cin>>a;}
inline void scan(unsigned long long &a){cin>>a;}
inline void scan(char &a){cin>>a;}
inline void scan(string &a){cin>>a;}
inline void scan(float &a){cin>>a;}
inline void scan(double &a){cin>>a;}
inline void scan(long double &a){cin>>a;}

inline void scan(vector<bool> &v){
    for(size_t i=0;i<v.size();i++){
        int a;
        scan(a);
        v[i]=a;
    }
}
template<typename T>
inline void scan(vector<T> &v);
template<typename T>
inline void scan(deque<T> &v);
template<typename T,size_t size>
inline void scan(array<T,size> &v);
template<typename T,typename S>
inline void scan(pair<T,S> &p);
template<typename T,size_t size>
inline void scan(T (&v)[size]);
template<typename T>
inline void scan(vector<T> &v){for(auto &a:v)scan(a);}
template<typename T>
inline void scan(deque<T> &v){for(auto &a:v)scan(a);}
template<typename T,size_t size>
inline void scan(array<T,size> &v){for(auto &a:v)scan(a);}
template<typename T,typename S>
inline void scan(pair<T,S> &p){scan(p.first);scan(p.second);}
template<typename T,size_t size>
inline void scan(T (&v)[size]){for(auto &a:v)scan(a);}

template<typename T>
inline void scan(T &a){cin>>a;}
inline void in(){}
inline void in2(){}
template<typename F,typename...B>
inline void in(F &f,B &...b){
    scan(f);
    in(b...);
}
template<typename F,typename...B>
inline void in2(F &f,B &...b){
    scan(f);
    --f;
    in2(b...);
}

inline void print(){cout<<" ";}
inline void print(const bool &a){cout<<a;}
inline void print(const int &a){cout<<a;}
inline void print(const long long &a){cout<<a;}
inline void print(const unsigned int &a){cout<<a;}
inline void print(const unsigned long long &a){cout<<a;}
inline void print(const char &a){cout<<a;}
inline void print(const char a[]){cout<<a;}
inline void print(const string &a){cout<<a;}
inline void print(const float &a){cout<<a;}
inline void print(const double &a){cout<<a;}
inline void print(const long double &a){cout<<a;}

template<typename T>
inline void print(const vector<T> &v);
template<typename T>
inline void print(const deque<T> &v);
template<typename T,size_t size>
inline void print(const array<T,size> &v);
template<typename T,typename S>
inline void print(const pair<T,S> &p);
template<typename T,size_t size>
inline void print(const T (&v)[size]);
template<typename T>
inline void print(const vector<T> &v){
    if(v.empty())return;
    print(v[0]);
    for(auto i=v.begin();++i!=v.end();){
        cout<<' ';
        print(*i);
    }
}
template<typename T>
inline void print(const deque<T> &v){
    if(v.empty())return;
    print(v[0]);
    for(auto i=v.begin();++i!=v.end();){
        cout<<' ';
        print(*i);
    }
}
template<typename T,size_t size>
inline void print(const array<T,size> &v){
    print (v[0]);
    for(auto i=v.begin();++i!=v.end();){
        cout<<' ';
        print(*i);
    }
}
template<typename T,typename S>
inline void print(const pair<T,S> &p){print(p.first);print();print(p.second);}
template<typename T,size_t size>
inline void print(const T (&v)[size]){
    print(v[0]);
    for(auto i=v;++i!=end(v);){
        cout<<' ';
        print(*i);
    }
}

template<typename T>
inline void print(const T &a){cout<<a;}
inline void out(){cout<<"\n";}
inline void out2(){cout<<"\n";}
template<typename T>
inline void out(const T &t){
    print (t);
    cout<<"\n";
}
template<typename T>
inline void out2(T &t){
    ++t;
    out(t);
}
template <typename F,typename...B>
inline void out(const F &f,const B &...b){
    print(f);
    cout<<' ';
    out(b...);
}
template <typename F,typename...B>
inline void out2(F &f,B &...b){
    ++f;
    print(f);
    cout<<' ';
    out2(b...);
}
struct IOsetup{
    IOsetup(){
        ios::sync_with_stdio(false);
        cin.tie(nullptr);
        cout << std::fixed << std::setprecision(16);
    }
}iosetup;