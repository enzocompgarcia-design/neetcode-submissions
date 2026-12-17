#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& heights) {
        int max = -1;
        int r = heights.size() - 1;
        int l = 0;

        while (l != r){
            int a = min(heights[l], heights[r]) * (r-l);

            if (a > max){
                max = a;
            }
            
            if (heights[l] < heights[r]){
                l++;
            }else{
                r--;
            }
        }

        return max;
    }
};