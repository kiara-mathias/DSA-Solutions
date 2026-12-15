class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = *max_element(piles.begin() , piles.end());
        int min_res = r;

        while(l<=r){
            int m = (l+r)/2;
            long long TotalTime = 0;
            for(int p : piles){
                TotalTime += (p+m-1)/m;
            }
            if (TotalTime <= h){
                min_res = m;
                r = m-1;
            }else{
                l = m+1;
            }
        }
        return min_res;
    }
};
// Approach: Binary search on the answer (speed k), not on the array.
// Range: k in [1, max(piles)]. works(k) = sum(ceil(p/k)) <= h
// Monotonic: if k works, any faster k works -> find the first "works".
// works(mid): save res = mid, go left (r = mid-1); else go right (l = mid+1).
// T.C: O(n * log(max(piles)))
// S.C: O(1)
