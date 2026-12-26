class Solution {
public:
    bool isvalid(vector<int>& piles, int h, int mid) {
        int banana = 0;
        int k = 0;
        for (int i = 0; i < piles.size(); i++) {
            int time = piles[i] / mid;

            if (piles[i] % mid != 0) {
                time++;
            }

            k += time;
            if (k > h)
                return false;
        }
        return true;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int st = 1;
        int end = 0;
        for (int i = 0; i < piles.size(); i++) {
            end = max(end,piles[i]);
        }
        int ans = -1;
        while (st <= end) {
            int mid = st + (end - st) / 2;

            if (isvalid(piles, h, mid)) {
                ans = mid;
                end = mid - 1;
            }

            else {
                st = mid + 1;
            }
        }

        return ans;
    }
};