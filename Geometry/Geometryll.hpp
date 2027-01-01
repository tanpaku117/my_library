#pragma once

long long dot(const auto &a,const auto &b){
    auto [ax,ay]=a;
    auto [bx,by]=b;
    return (long long)ax*bx+(long long)ay*by;
}

long long cross(const auto &a,const auto &b){
    auto [ax,ay]=a;
    auto [bx,by]=b;
    return (long long)ax*by-(long long)ay*bx;
}

bool angle_comp(const auto &l,const auto &r){
    auto [lx,ly]=l;
    auto [rx,ry]=r;
    if((lx==0&&ly==0)||(rx==0&&ry==0)){
        return (lx==0&&ly==0)&&!(rx==0&&ry==0);
    }
    int lh=(ly<0||(ly==0&&lx<0));
    int rh=(ry<0||(ry==0&&rx<0));
    if(lh!=rh)return lh<rh;
    return cross(l,r)>0;
}

bool angle_comp2(const auto &l,const auto &r){
    auto [lx,ly]=l;
    auto [rx,ry]=r;
    auto h=[](long long x,long long y){
        if(y<0)return -1;
        if(y==0&&x>=0)return 0;
        return 1;
    };
    int lh=h(lx,ly),rh=h(rx,ry);
    if(lh!=rh)return lh<rh;
    return cross(l,r)>0;
}