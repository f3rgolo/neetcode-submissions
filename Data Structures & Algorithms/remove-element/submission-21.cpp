class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        if (n == 0) { return 0;}
        int L = 0;
        int R = n - 1;
        int c_s = 0;
        while (L < R){
            if (nums[R] == val){
                R--;
                c_s++;
                continue;
            }
            if (nums[L] == val){
                int temp = nums[R];
                nums[R] = nums[L];
                nums[L] =  temp;
                R--;
                c_s++;
            }
            L++;
        }
        if (L == R && nums[L] == val){
            c_s ++;
        }
        int k = n - c_s;
        return k;
    }
};







































/*
class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        if (n == 0){return 0;}
        int L = 0;
        int R = n-1;
        int switch_count = 0;
        while (L < R){
            if (nums[R] == val){
                R--;
                switch_count++;
                continue;
            }
            if (nums[L] == val){
                int temp = nums[R];
                nums[R] = nums[L];
                nums[L] = temp;
                R--;
                switch_count++;
            } 
            L++;
        }
        if (L == R && nums[L] == val){
            switch_count ++;
        }
        int k = n - switch_count;
        return k;
    }
};
*/