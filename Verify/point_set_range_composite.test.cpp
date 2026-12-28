#define PROBLEM "https://judge.yosupo.jp/problem/range_kth_smallest"
#include"Template/Template.hpp"
#include"Datastructure/PersistentSegmentTree.hpp"

int N,Q;
int a[200010],b[200010],timer[200010];
vi v;
int op(int l,int r){return l+r;}
int e(){return 0;}
PersistentSegmentTree<int,op,e> seg(200010);

int main(){
    cin>>N>>Q;
    rep(i,N){
        cin>>a[i];
        v.eb(a[i]);
    }
    sort(all(v));
    UNIQ(v);
    timer[0]=seg.build();
    rep(i,N){
        b[i]=lower_bound(all(v),a[i])-v.begin();
        timer[i+1]=seg.apply(timer[i],b[i],1);
    }
    while(Q--){
        int l,r,k;
        cin>>l>>r>>k;
        int tl=timer[l],tr=timer[r];
        int low=0,high=200010;
        while(high-low>1){
            int mid=(high+low)/2;
            int ansL=seg[seg[tr].l].data-seg[seg[tl].l].data;
            if(k<ansL){
                tl=seg[tl].l;
                tr=seg[tr].l;
                high=mid;
            }else{
                k-=ansL;
                tl=seg[tl].r;
                tr=seg[tr].r;
                low=mid;
            }
        }
        cout<<v[low]<<"\n";
    }
}