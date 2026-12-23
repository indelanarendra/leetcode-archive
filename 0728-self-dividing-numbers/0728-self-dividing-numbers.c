/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int divisable(int left)
{
    int temp=left;
    while(temp>0)
    {
        int digit=temp%10;
        if(digit==0)
        return 0;
        if(left%digit==0)
        temp=temp/10;
        else
        return 0;
    }
    return 1;
}
int* selfDividingNumbers(int left, int right, int* returnSize) 
{
    int*arr=malloc(right*sizeof(int));
    int k=0;
    for(int i=left;i<=right;i++)
    {
        if(divisable(i))
        arr[k++]=i;
    }
    *returnSize=k;
    return arr;
}
