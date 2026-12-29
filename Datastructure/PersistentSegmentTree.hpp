#pragma once
#include<cassert>
#include<vector>

template<typename S,S (*op)(S,S),S(*e)()>
struct PersistentSegmentTree{
    struct Node{
        S data;
        int l,r;
    };

private:
    int n=0;
    std::vector<Node> node;
    int make_node(const S& d,int l,int r){
        int idx=node.size();
        node.emplace_back(d,l,r);
        return idx;
    }
    int merge(int l,int r){
        return make_node(op(node[l].data,node[r].data),l,r);
    }
    int build(int l,int r,const std::vector<S>&v){
        if(l+1==r)return make_node(v[l],-1,-1);
        int mid=(l+r)/2;
        int posL=build(l,mid,v);
        int posR=build(mid,r,v);
        return merge(posL,posR);
    }
    int build_empty(int l,int r){
        if(l+1==r)return make_node(e(),-1,-1);
        int mid=(l+r)/2;
        int posL=build_empty(l,mid);
        int posR=build_empty(mid,r);
        return merge(posL,posR);
    }
    int set(int pos,const S& x,int k,int l,int r){
        if(pos<l||r<=pos)return k;
        if(l+1==r)return make_node(x,-1,-1);
        int mid=(l+r)/2;
        int posL=set(pos,x,node[k].l,l,mid);
        int posR=set(pos,x,node[k].r,mid,r);
        return merge(posL,posR);
    }
    int apply(int pos,const S& x,int k,int l,int r){
        if(pos<l||r<=pos)return k;
        if(l+1==r)return make_node(op(node[k].data,x),-1,-1);
        int mid=(l+r)/2;
        int posL=apply(pos,x,node[k].l,l,mid);
        int posR=apply(pos,x,node[k].r,mid,r);
        return merge(posL,posR);
    }
    S prod(int a,int b,int k,int l,int r)const{
        if(r<=a||b<=l)return e();
        if(a<=l&&r<=b)return node[k].data;
        int mid=(l+r)/2;
        S ansL=prod(a,b,node[k].l,l,mid);
        S ansR=prod(a,b,node[k].r,mid,r);
        return op(ansL,ansR);
    }
    template<typename F>
    int max_right(int a,int k,int l,int r,S& sum,const F& f)const{
        if(r<=a)return n;
        if(a<=l){
            S nxt=op(sum,node[k].data);
            if(f(nxt)){
                sum=nxt;
                return n;
            }
            if(l+1==r)return l;
        }
        int mid=(l+r)/2;
        int rtn=max_right(a,node[k].l,l,mid,sum,f);
        if(rtn!=n)return rtn;
        return max_right(a,node[k].r,mid,r,sum,f);
    }
    template<typename F>
    int min_left(int a,int k,int l,int r,S& sum,const F& f)const{
        if(a<=l)return 0;
        if(r<=a){
            S nxt=op(node[k].data,sum);
            if(f(nxt)){
                sum=nxt;
                return 0;
            }
            if(l+1==r)return r;
        }
        int mid=(l+r)/2;
        int rtn=min_left(a,node[k].r,mid,r,sum,f);
        if(rtn!=0)return rtn;
        return min_left(a,node[k].l,l,mid,sum,f);
    }

public:
    PersistentSegmentTree()=default;
    explicit PersistentSegmentTree(int n):n(n){}
    const Node& operator[](int k)const{return node[k];}
    int build(){
        return build_empty(0,n);
    }
    int build(const std::vector<S>& v){
        n=v.size();
        return build(0,n,v);
    }
    int set(int time,int pos,const S& x){
        assert(0<=pos&&pos<n);
        assert(time>=0);
        return set(pos,x,time,0,n);
    }
    int apply(int time,int pos,const S& x){
        assert(0<=pos&&pos<n);
        assert(time>=0);
        return apply(pos,x,time,0,n);
    }
    S get(int time,int pos)const{
        assert(0<=pos&&pos<n);
        assert(time>=0);
        int l=0,r=n;
        while(r-l>1){
            int mid=(l+r)/2;
            if(pos<mid){
                time=node[time].l;
                r=mid;
            }else{
                time=node[time].r;
                l=mid;
            }
        }
        return node[time].data;
    }
    S prod(int time,int l,int r)const{
        assert(0<=l&&l<=r&&r<=n);
        if(l==r)return e();
        assert(time>=0);
        return prod(l,r,time,0,n);
    }
    S all_prod(int time)const{
        assert(time>=0);
        return node[time].data;
    }
    template<bool (*f)(S)>
    int max_right(int time,int l)const{
        return max_right(time,l,[](S x){return f(x);});
    }
    template<typename F>
    int max_right(int time,int l,F f)const{
        assert(0<=l&&l<=n);
        assert(f(e()));
        if(l==n)return n;
        assert(time>=0);
        S sum=e();
        return max_right(l,time,0,n,sum,f);
    }
    template<bool (*f)(S)>
    int min_left(int time,int r)const{
        return min_left(time,r,[](S x){return f(x);});
    }
    template<typename F>
    int min_left(int time,int r,F f)const{
        assert(0<=r&&r<=n);
        assert(f(e()));
        if(r==0)return 0;
        assert(time>=0);
        S sum=e();
        return min_left(r,time,0,n,sum,f);
    }
    template<typename T>
    int kth(int time,T k)const{
        assert(time>=0);
        assert(0<=k&&k<node[time].data);
        int l=0,r=n;
        while(r-l>1){
            int mid=(r+l)/2;
            auto ansL=node[node[time].l].data;
            if(k<ansL){
                time=node[time].l;
                r=mid;
            }else{
                k-=ansL;
                time=node[time].r;
                l=mid;
            }
        }
        return l;
    }
    template<typename T>
    int kth(int tl,int tr,T k)const{
        assert(tl>=0&&tr>=0);
        assert(0<=k&&k<node[tr].data-node[tl].data);
        int l=0,r=n;
        while(r-l>1){
            int mid=(l+r)/2;
            auto ansL=node[node[tr].l].data-node[node[tl].l].data;
            if(k<ansL){
                tl=node[tl].l;
                tr=node[tr].l;
                r=mid;
            }else{
                k-=ansL;
                tl=node[tl].r;
                tr=node[tr].r;
                l=mid;
            }
        }
        return l;
    }
};  
