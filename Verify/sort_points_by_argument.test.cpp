#define PROBLEM "https://judge.yosupo.jp/problem/sort_points_by_argument"
#include"Template/Template.hpp"
#include"Geometry/Geometryll.hpp"

pair<ll,ll> xy[200010];

int main(){
    int N;
    cin>>N;
    rep(i,N)cin>>xy[i].first>>xy[i].second;
    sort(xy,xy+N,[&](auto &l,auto &r){
        return angle_comp2(l,r);
    });
    rep(i,N)cout<<xy[i].first<<' '<<xy[i].second<<"\n";
}