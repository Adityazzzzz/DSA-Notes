#include<iostream>
using namespace std;

/*
    Just remember:
        - Fenwick Tree: Simpler, mainly for prefix sums and range sums.
        - Segment Tree: More flexible, supports sum, min, max, GCD, and more.


        Sum + point update:             Fenwick Tree or Segment Tree.
        Min/Max + point update:         Segment Tree.
        Range update + range query:     Segment Tree with lazy propagation
*/

class FenwickTree{
    int n;
    vector<int>bits;
public:
    FenwickTree(int n){
        this->n = n;
        bits.assign(n+1,0);
    }
    void update(int i,int val){
        while(i<=n){
            bits[i] += val;
            i += (i & -i);
        }
    }
    int query(int i){
        int sum = 0;
        while(i>=0){
            sum += bits[i];
            i = i - (i & -i);
        }
        return sum;
    }
    int func(int l,int r){
        return query(r) - query(l-1);
    }
};

class SegmentTree{
    vector<int>seg;
    vector<int>&arr;
public:
    SegmentTree(vector<int>&a):arr(a){
        seg.resize(4*a.size());
    }

    void build(int i,int low,int high){
        if(low==high){
            seg[i] = arr[low];
            return;
        }

        int mid = (low+high)/2;
        build(2*i+1,low,mid);
        build(2*i+2,mid+1,high);

        seg[i] = min(seg[2*i+1],seg[2*i+2]);
    }

    int query(int i,int low,int high,int l,int r){
        if(l<=low && high<=r) return seg[i];
        if(l<high || low>r) return INT_MAX;

        int mid = (low+high)/2;
        int left = query(2*ind+1,low,mid,l,r);
        int right = query(2*ind+2,mid+1,high,l,r);
 
        return min(left,right);
    }

    // void pointupdate(){

    // }
    // void rangeupdate(){

    // }
};


// class DigitDP{
//     int func(){

//     }
//     int cal(int n){
//         string s = to_string(n);
//         func(index,tight)
//     }
// }