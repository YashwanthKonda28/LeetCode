class Solution {
public:
    int trap(vector<int>& h) {
        int water = 0, mi = 0, mx = 0;

        for (int k = 0; k < h.size(); k++) {
            if (h[k] > mx) {
                mx = h[k];
                mi = k;
            }
        }

        int i = 0, j = h.size() - 1;
        int leftmax = 0, rightmax = 0;

        while (i < mi || j > mi) {
            if (i < mi) {
                water += max(0, leftmax - h[i]);
                leftmax = max(leftmax, h[i]);
                i++;
            }

            if (j > mi) {
                water += max(0, rightmax - h[j]);
                rightmax = max(rightmax, h[j]);
                j--;
            }
        }

        return water;
    }
};