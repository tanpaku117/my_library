#pragma once
#pragma GCC target("avx2")
#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#define each(i,...) for(auto&& i:__VA_ARGS__)
#define each2(i,j,...) for(auto&& [i,j]:__VA_ARGS__)
#define rep(i, n) for (ll i = 0; i < (int)(n); i++)
#define rep2(i,s,n) for (ll i = (s); i < (int)(n); i++) 
#define rep3(i,n) for (ll i = 1; i <= (int)(n); i++)
#define rep4(i,n) for (ll i = (int)(n)-1;i >= 0;i--)
#define Yes(a) cout<<(a?"Yes":"No")<<"\n"
#define YES(a) cout<<(a?"YES":"NO")<<"\n"
#define Takahashi(a) cout<<(a?"Takahashi":"Aoki")<<"\n"
#define Alice(a) cout<<(a?"Alice":"Bob")<<"\n"
#define First(a) cout<<(a?"First":"Second")<<"\n"
#define Possible(a) cout<<(a?"Possible":"Impossible")<<"\n"
#define which(a,s,t) cout<<(a?s:t)<<"\n"
#define fls flush(cout)
#define fix(a) cout<<fixed<<setprecision(a)
#define fi first
#define se second
#define pb push_back
#define pf push_front
#define ppb pop_back
#define ppf pop_front
#define em emplace
#define ef emplace_front
#define eb emplace_back
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()
#define SORT(v) sort(all(v))
#define RSORT(v) sort(rall(v))
#define REV(v) reverse(all(v))
#define MIN(v) *min_element(all(v))
#define MAX(v) *max_element(all(v))
#define SZ(v) (ll)(v.size())
#define UNIQ(v) v.erase(unique(all(v)),v.end())
#define INT(...) int __VA_ARGS__;in(__VA_ARGS__)
#define INTD(...) int __VA_ARGS__;in2(__VA_ARGS__)
#define LL(...) ll __VA_ARGS__;in(__VA_ARGS__)
#define LLD(...) ll __VA_ARGS__;in2(__VA_ARGS__)
#define ULL(...) ull __VA_ARGS__;in(__VA_ARGS__)
#define ULLD(...) ull __VA_ARGS__;in2(__VA_ARGS__)
#define STR(...) string __VA_ARGS__;in(__VA_ARGS__)
#define CHR(...) char __VA_ARGS__;in(__VA_ARGS__)
#define DBL(...) double __VA_ARGS__;in(__VA_ARGS__)
#define LD(...) ld __VA_ARGS__;in(__VA_ARGS__)
#define VI(name,size) vi name(size);in(name)
#define VID(name,size) vi name(size);in2(name)
#define VL(name,size) vl name(size);in(name)
#define VLD(name,size) vl name(size);in2(name)
#define VS(name,size) vs name(size);in(name)
#define VEC(type,name,size) vector<type> name(size);in(name)
#define VV(type,name,h,w) vector<vector<type>> name(h,vector<type>(w));in(name)