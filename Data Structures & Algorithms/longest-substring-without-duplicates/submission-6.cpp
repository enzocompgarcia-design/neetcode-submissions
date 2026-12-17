#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string str) {
        int max = 0;
        unordered_set<char> inside = {};
        int l = 0;
        int r = 0;

        while(r < str.size()){
            if (inside.count(str[r])){
                if (max < inside.size()){
                    max = inside.size();
                }
                inside.erase(str[l]);
                l++;
            }else{
                inside.insert(str[r]);
                r++;
            } 
        }     

        for (char val : inside){
            cout << val;
        }
        cout << endl;
        if (max < inside.size()){
            max = inside.size();
        }
        return max;
    }
};



