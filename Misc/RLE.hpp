#pragma once
#include<vector>
#include<string>
#include<utility>

template<typename T>
std::vector<std::pair<T,int>> RLE(const std::vector<T> &v){
    std::vector<std::pair<T,int>> rtn;
    for(const auto&a:v){
        if(rtn.empty()||rtn.back().first!=a){
            rtn.emplace_back(a,1);
        }else{
            rtn.back().second++;
        }
    }
    return rtn;
}

std::vector<std::pair<char,int>> RLE(const std::string& S){
    std::vector<char> v;
    for(const char &c:S)v.emplace_back(c);
    return RLE(v);
}