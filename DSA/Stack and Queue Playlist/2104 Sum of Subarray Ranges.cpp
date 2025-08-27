


/* 
In Interview We need to in O(N) Time Complexitiy

int subArrayRanges(vector<int>& nums) 
{
    int n = nums.size();
    int sum = 0;

    for(int i = 0; i < n; i++)
    {
        int largest = nums[i], smallest = nums[i];

        for(int j = i + 1; j < n; j++)
        {
            largest = max(largest, nums[j]);
            smallest = min(smallest, nums[j]);

            sum += (largest - smallest);
        }
    }
    return sum;   
}
*/
// T.C - O(n^2)
//S.c - O(1)






