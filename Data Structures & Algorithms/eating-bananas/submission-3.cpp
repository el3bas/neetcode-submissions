auto speedup = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    return 0;
}();

bool canEat(vector<int>& piles, int h, int k) {
    long long hours = 0;

    for (int p : piles) {
        hours += (p + k - 1) / k;
    }

    return hours <= h;
}

class Solution {
   public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = *max_element(piles.begin(), piles.end());
        int mid = l + (r - l) / 2;

        while (l < r) {
             mid = l + (r - l) / 2;
            if (canEat(piles,h,mid)) {
                r = mid;
            } else {
                l = mid + 1;
            }
        }
        return l;
    }
};
