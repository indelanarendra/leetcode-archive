int* findDisappearedNumbers(int* nums, int numsSize, int* returnSize)
{
    int i, j = 0;
    int n = numsSize + 1;

    int *num = calloc(n, sizeof(int));
    int *res = malloc(numsSize * sizeof(int));

    for(i = 0; i < numsSize; i++)
        num[nums[i]] = 1;

    for(i = 1; i < n; i++)
    {
        if(num[i] == 0)
            res[j++] = i;
    }

    free(num);

    *returnSize = j;
    return res;
}