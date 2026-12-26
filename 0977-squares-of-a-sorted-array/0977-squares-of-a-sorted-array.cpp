class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        //given array is sorted , largest array no square is at the end of the array , two pointer approach will be better
        int size =nums.size();
        int  i = 0;
        int j = size-1;
        int index = size -1 ;

        vector<int> result(size);

        while (i <= j ){
            if(abs(nums[j])> abs(nums[i])){
                result[index] = nums[j]*nums[j];
                j--;
            }else{
                result[index] = nums[i]*nums[i];
                i++;
            }
            index--;
        
        }
        return result;
    }
};