//Two Sum 2 - Two Pointers
#include <iostream>
#include <vector>
using namespace std;

vector<int> twoSum(vector <int>& nums, int target)
{
	int left = 0;
	int right =  nums.size() - 1;
	
	while(left < right)
{
	int sum = nums[left] + nums[right];
	
	if(sum == target){
		return {left,right};
	}
	else if (sum < target){
		left++;
		}
	else
	{
		right--;
		}
	}
	return{};

}
int main(){
	vector<int> nums = {1, 3, 5, 7, 9};
	int target = 12;
	
	vector<int> result = twoSum(nums, target);
	
	if(!result.empty()){
		cout << "Indice:" << result[0] << " " << result[1];
	}
	else{
		cout << "No solution found";
	}
	return 0;
}