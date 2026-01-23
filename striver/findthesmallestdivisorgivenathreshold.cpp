#include <bits/stdc++.h>
using namespace std;
int functionc(int k, vector<int> &arr)
{
    int sum = 0;
    for (auto c : arr)
    {
        sum += ((c + k - 1) / 2);
    }
    return sum;
}
int main()
{
    class Solution
    {
    public:
        int smallestDivisor(vector<int> &nums, int threshold)
        {
            int low = *min_element(nums.begin(), nums.end());
            int high = *max_element(nums.begin(), nums.end());
            int answer = INT_MAX;
            while (low <= high)
            {

                int mid = low + (high - low) / 2;

                int sum = 0;

                for (auto c : nums)
                {
                    sum += ((c + mid - 1) / 2);
                }

                if (sum > threshold)
                {
                    low = mid + 1;
                }
                else
                {   answer = min(answer,mid);
                    high = mid - 1;
                }
            }
            return answer;
        }
    };
}
