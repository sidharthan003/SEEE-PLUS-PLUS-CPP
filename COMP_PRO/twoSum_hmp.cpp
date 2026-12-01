/*Optimimg using hashmap
	The algorithm
For every element:
1. Calculate target - nums[i].
2. Check whether that number exists in the map.
3. If it exists, return both indices.
4. Otherwise, store the current number and its index.
*/
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
	vector<int> twoSum(vector<int>& nums, int target) {
		
		unordered_map<int,int> mp;
		
		for (int i = 0; i < nums.size(); i++){
			int complement  =  target - nums[i];
			
			if(mp.find(complement) != mp.end()){
				return{mp[complement],i};
			}
			
			mp[nums[i]] = i;
		}
		return {};
	}
};
int main(){
	
	Solution obj;
	
	vector<int> nums = {5,2,7,3};
	int target = 9 ;
	
	vector<int> result = obj.twoSum(nums, target);
	if (!result.empty())
	{
		cout << result[0] << " " << result[1];
	}
	else
	{
		cout << "No Solution Found!!";
	}
	
	return 0;
	
}