#define PROBLEM "https://judge.yosupo.jp/problem/ordered_set"
#include"Template/Template.hpp"
#include"DataStructure/PersistentSegmentTree.hpp"

int N,Q;
int a[500010],t[500010],x[500010];
bool now[1000010];
vi v;

int op(int l,int r){return l+r;}
int e(){return 0;}
PersistentSegmentTree<int,op,e> seg(1000010);
int tar;
bool f(int x){
    return x<tar;
}
bool g(int x){
    return x<1;
}

int idx(int x){
    return lower_bound(all(v),x)-v.begin();
}

int main(){
    cin>>N>>Q;
    rep(i,N){
        cin>>a[i];
        v.eb(a[i]);
    }
    rep(i,Q){
        cin>>t[i]>>x[i];
        v.eb(x[i]);
        t[i]--;
    }
    sort(all(v));
    UNIQ(v);
    int time=seg.build();
    rep(i,N){
        time=seg.set(time,idx(a[i]),1);
        now[idx(a[i])]=true;
    }
    rep(i,Q){
        if(t[i]==-1){
            if(!now[idx(x[i])]){
                now[idx(x[i])]=true;
                time=seg.set(time,idx(x[i]),1);
            }
        }else if(t[i]==0){
            if(now[idx(x[i])]){
                now[idx(x[i])]=false;
                time=seg.set(time,idx(x[i]),0);
            }
        }else if(t[i]==1){
            if(seg.all_prod(time)<x[i]){
                cout<<-1<<"\n";
            }else{
                tar=x[i];
                int pos=seg.max_right<f>(time,0);
                cout<<v[pos]<<"\n";
            }
        }else if(t[i]==2){
            cout<<seg.prod(time,0,idx(x[i])+1)<<"\n";
        }else if(t[i]==3){
            if(seg.prod(time,0,idx(x[i])+1)==0){
                cout<<-1<<"\n";
            }else{
                tar=seg.prod(time,0,idx(x[i])+1);
                int pos=seg.min_left<g>(time,idx(x[i])+1);
                cout<<v[pos-1]<<"\n";
            }
        }else{
            if(seg.prod(time,idx(x[i]),N+Q)==0){
                cout<<-1<<"\n";
            }else{
                tar=seg.prod(time,idx(x[i]),N+Q);
                int pos=seg.max_right<g>(time,idx(x[i]));
                cout<<v[pos]<<"\n";
            }   
        }
    }
}   