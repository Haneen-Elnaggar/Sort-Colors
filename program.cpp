class Solution {
public:
    void sortColors(vector<int>& nums) {
        int num0=0;
        int num1=0;
        int num2=0;
        for(int i : nums){
            if(i ==0 ){
                num0++;
            }
            else if(i == 1){
                num1++;
            }
            else if(i == 2){
                num2++;
            }
        }
        for(int i=0 ; i<nums.size() ; ++i){
            if(num0 > 0){
                nums[i] = 0;
                num0--;
                continue;
            }
            if(num1 > 0){
                nums[i] = 1;
                num1--;
                continue;
            }
            if(num2 > 0){
                nums[i] = 2;
                num2--;
                continue;
            }
        }
        
    }
};
