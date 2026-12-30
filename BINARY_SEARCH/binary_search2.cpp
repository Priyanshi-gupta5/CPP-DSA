#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        int start=0;
        int end=n-1;
        int mid=-1;
        while(start<=end){
            int mid=start+(end-start)/2;
            if(nums.at(mid)>target){
                end=mid-1;
            }else if(nums.at(mid)<target){
                start=mid+1;
            }else{
                return mid;
            }
        }return mid;
        
    }
};