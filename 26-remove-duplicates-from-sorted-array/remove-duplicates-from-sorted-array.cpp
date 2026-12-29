class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

//       int k =1;
//       for(int i =1; i< nums.size() ; i++){

// if(nums[i] != nums[k-1]){
//     nums[k] = nums[i];
//     k++;
// }

//       }
//         return k;

// 1 <= nums.size() <= 3 * (10^4);
int first =0;
int k = 1;
int sec = 1;

while(sec < nums.size()){
    if(nums[sec] == nums[sec - 1]){
        sec++ ;
    }
   else{ nums[first + 1] = nums[sec];
        first++;
        k++;
        sec++;}
    
}
return k;







    }
};