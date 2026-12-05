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
}