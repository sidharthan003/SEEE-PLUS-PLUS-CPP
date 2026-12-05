/*Problem 3: Best Time to Buy and Sell Stock*/
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int maxProfit(vector<int>& prices)
{
	int minPrice = prices[0];
	int maxProfit = 0;
	
	for(int i = 1; i < prices.size(); i++) //when the first element is used for initialization, start iteration from the second element.
{
				
		int profit  =  prices[i] - minPrice;
		
		maxProfit = max(maxProfit, profit);
		
		minPrice = min(minPrice, prices[i]);
		
}
	return maxProfit;
		
}
int main()
{
	vector<int> prices = {7, 1, 5, 3, 6, 4};
	cout << maxProfit(prices);
	
	return 0;
	
} 