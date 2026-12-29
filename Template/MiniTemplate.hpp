#pragma once
//library: https://github.com/tanpaku117/my_library
//bundle: oj-bundle
#include<bits/stdc++.h>
using namespace std;

#pragma GCC target("avx2")
#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
#define rep(i,s) for(ll i=0;i<(s);i++)
#define rep2(i,s,n) for(ll i=(s);i<(n);i++)
using vi=vector<int>;
using ll=long long;
using vl=vector<ll>;
using vvi=vector<vi>;
using vvl=vector<vl>;
#define all(v) v.begin(),v.end()
#define eb(...) emplace_back(__VA_ARGS__)
#define em(...) emplace(__VA_ARGS__)