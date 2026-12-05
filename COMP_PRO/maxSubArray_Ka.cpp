/* Kadane's Algorithm */ 
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int maxSubArray(vector<int>& nums)
{
	int currentSum = nums[0]; /*when the first element is used for initialization, start iteration from the second element.*/
	int maxSum = nums[0];
	
	for(int i = 1; i < nums.size(); i ++)
	{
		currentSum = max(nums[i], currentSum + nums[i]);
		
		maxSum = max(maxSum, currentSum);
		
	}
	return maxSum;
}
int main()
{
	vector<int> nums = {-5, 4, 3, -2, 6};
	
	cout << maxSubArray(nums);
	return 0;
}