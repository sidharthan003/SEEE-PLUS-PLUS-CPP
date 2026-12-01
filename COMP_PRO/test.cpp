
 /* Problem 1: Two Sum
	Difficulty: Easy
	Topic: Arrays, Hashing
	Language: C++
 */
 #include <iostream>
 #include <vector>
 using namespace std;
 
 class Solution {
 	public:
 		vector<int> twoSum(vector<int>& nums, int target){
 			
 			for (int i = 0; i < nums.size(); i++){
 				
 				for (int j = i + 1; j < nums.size(); j++){
 					
 					if (nums[i] + nums[j] == target){
 						return {i , j};
					 } 
				 }
			 }
 			return {};
		 }
 };
 int main(){
 	Solution obj;
 	
 	vector<int> nums = {4,6,3,8};
 	int target = 11;
 	
 	vector<int> result = obj.twoSum(nums, target);
 	
 	cout << result[0] << "  " << result[1];
	return 0;

}