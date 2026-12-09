class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
       int k = 0;
       for (int i = 0; i < nums.size(); i++){
            if (nums[i] != val){
                nums[k] = nums[i];
                k++;
            }
       } return k;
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