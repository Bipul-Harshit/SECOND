class Solution
{
public:
    vector<vector<int>> threeSum(vector<int> &nums)
    {
        sort(nums.begin(), nums.end());
        int i;

        vector<vector<int>> res;

        for (i = 0; i < nums.size() - 2; i++)
        {
            if (i > 0 && nums[i - 1] == nums[i])
                continue;
            int j = i + 1;
            int k = nums.size() - 1;
            while (j < k)
            {
                int sum = nums[i] + nums[j] + nums[k];

                if (sum == 0)
                {
                    res.emplace_back(std::vector<int>{nums[i], nums[j], nums[k]});

                    while (j < k && nums[j] == nums[j + 1])
                    {
                        j++;
                    }
                    while (j < k && nums[k] == nums[k - 1])
                    {
                        k--;
                    }
                    j++;
                    k--;
                }
                else if (sum > 0)
                {
                    k--;
                }
                else
                {
                    j++;
                }
            }
        }
        return res;
    }
};

area = max(area, ((j - i) * (min(height[i], height[j]))));

//   class Solution {
// public:
//     int maxArea(vector<int>& height) {
//         int area = 0;
//         int i = 0;
//           int j = i+1;
//         for( i = 0 ; i < height.size() -1  ; i ++ ) {
//           for( j = i+1 ; j < height.size()  ; j++){
//             int w = j-i;
//             int h = min (height[i] , height[j]);
//             area = max(area , w * h);

//           }
//         }
//         return area;
//     }
// };

class Solution
{
public:
    int maxArea(vector<int> &height)
    {
        int area = 0;
        int i = 0;
        int j = i + 1;

        while (j > i)
        {
            int w = j - i;
            int h = min(height[i], height[j]);

            area = max(area, w * h);

            if (height[i] < height[j])
            {
                i++;
            }
            else
            {
                j++;
            }
        }

        return area;
    }
}




class Solution
{
public:
    int maxArea(vector<int> &height)
    {
        int area = 0;
        int i = 0;
        int j = height.size()-1;

        while (j > i)
        {
            int w = j - i;
            int h = min(height[i], height[j]);

            area = max(area, w * h);

            if (height[i] < height[j])
            {
                i++;
            }
            else
            {
                j--;
            }
        }

        return area;
    }
};















