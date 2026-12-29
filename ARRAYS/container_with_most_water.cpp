#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxArea(vector<int>& height) {
       int n=height.size();
       int start=0;
       int end=n-1;
       int vol,ans=0;
       while(end!=0){
        int a=min(height.at(start),height.at(end));
        vol=a*(end-start);
        ans=max(ans,vol);
        start++;
        end--;
       
        
       }return ans;
    }
};