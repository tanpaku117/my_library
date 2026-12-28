#pragma once
#include<bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;
using uint=unsigned int;
using ull=unsigned long long;
using vi=vector<int>;
using vvi=vector<vi>;
using vvvi=vector<vvi>;
using vd=vector<double>;
using vvd=vector<vd>;
using vvvd=vector<vvd>;
using vld=vector<ld>;
using vvld=vector<vld>;
using vvvld=vector<vvld>;
using vc=vector<char>;
using vvc=vector<vc>;
using vvvc=vector<vvc>;
using vs=vector<string>;
using vvs=vector<vs>;
using vvvs=vector<vvs>;
using vl=vector<ll>;
using vvl=vector<vl>;
using vvvl=vector<vvl>;
using vb=vector<bool>;
using vvb=vector<vb>;
using vvvb=vector<vvb>;
using pi=pair<int,int>;
using vpi=vector<pi>;
using vvpi=vector<vpi>;
using vvvpi=vector<vvpi>;
using pl=pair<ll,ll>;
using vpl=vector<pl>;
using vvpl=vector<vpl>;
using vvvpl=vector<vvpl>;
using si=set<int>;
using vsi=vector<si>;
using vvsi=vector<vsi>;
using vvvsi=vector<vvsi>;
using sl=set<ll>;
using vsl=vector<sl>;
using vvsl=vector<vsl>;
using vvvsl=vector<vvsl>;
using ss=set<string>;
using svi=set<vi>;
using svvi=set<vvi>;
using svvvi=set<vvvi>;
using svl=set<vl>;
using svvl=set<vvl>;
using svvvl=set<vvvl>;
using svs=set<vs>;
using sb=set<bool>;
using spi=set<pi>;
using svpi=set<vpi>;
using svvpi=set<vvpi>;
using svvvpi=set<vvvpi>;
using spl=set<pl>;
using svpl=set<vpl>;
using svvpl=set<vvpl>;
using svvvpl=set<vvvpl>;
template <typename T> using PQ=priority_queue<T>;
template <typename T> using PQG=priority_queue<T,vector<T>,greater<T>>;
template <typename T> using uset=unordered_set<T>;
template <typename T> using mset=multiset<T>;
template <typename T> using umset=unordered_multiset<T>;
template <typename T, typename S> using umap=unordered_map<T,S>;
template <typename T, typename S> using mmap=multimap<T,S>;
template <typename T, typename S> using ummap=unordered_multimap<T,S>;

constexpr int INF=1<<30;
constexpr long long LINF=1LL<<60;
constexpr long double EPS=1e-9;
constexpr long double Pi=3.141592653589793238;
constexpr int dx[8]={0,1,0,-1,-1,-1,1,1};
constexpr int dy[8]={1,0,-1,0,-1,1,-1,1};

template <typename T=ll,typename S> T SUM(const S &v){return accumulate(v.begin(),v.end(),T(0));}
inline long long max(long long a,int b){return max(a,(long long)b);}
inline long long max(int a,long long b){return max((long long)a,b);}
inline long long min(long long a,int b){return min(a,(long long)b);}
inline long long min(int a,long long b){return min((long long)a,b);}
template <typename T, typename S> bool chmax(T &a, const S &b){return(a<b?a=b,1:0);}
template <typename T, typename S> bool chmin(T &a, const S &b){return(a>b?a=b,1:0);}