/*
 Problem 2 : Maximum Subarray Sum
 "Find the contiguous subarray with the largest sum."
 Contiguous means the elements must be next to each other in the original array. You cannot skip elements.
*/
#include <iostream>
#include <vector>
#include <climits>  /* limits of fundamental integer data types */
#include <algorithm> /* functions in the header*/
using namespace std;

int maxSubArray(vector<int>& nums)
{
	int maxSum = INT_MIN; 
	
	for(int i = 0; i < nums.size(); i++)
	{
		int currentSum = 0;
		
		for(int j = i; j < nums.size(); j++)
		{
			currentSum += nums[j];
			
			maxSum = max(maxSum, currentSum);
		}
	}
	
	return maxSum;
}
int main()
{
	vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
	
	cout << maxSubArray(nums);
	
	return 0;	
}
