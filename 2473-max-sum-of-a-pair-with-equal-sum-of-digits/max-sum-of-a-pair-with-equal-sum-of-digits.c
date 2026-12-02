int maximumSum(int* nums, int numsSize) {

   int hash[82] = {0};
    int max = -1;

    for (int i = 0; i < numsSize; i++)
    {
        int val = nums[i];
        int digitSum = 0;

        // Calculate digit sum
        while (val > 0)
        {
            int rem = val % 10;
            digitSum += rem;
            val = val / 10;
        }

        // Check whether a number with the same digit sum exists
        if (hash[digitSum] != 0)
        {
            int pairSum = nums[i] + hash[digitSum];

            if (pairSum > max)
            {
                max = pairSum;
            }
        }

        // Store the largest number for this digit sum
        if (nums[i] > hash[digitSum])
        {
            hash[digitSum] = nums[i];
        }
    }

    return max;
}
