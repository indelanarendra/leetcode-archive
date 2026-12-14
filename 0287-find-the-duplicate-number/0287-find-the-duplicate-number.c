int findDuplicate(int* nums, int numsSize) 
{
    int count[200000] = {0};

    for(int i = 0; i < numsSize; i++) 
    {
        if((++count[nums[i]]) > 1) 
        return nums[i];
    }

    return 0;
}