
int thirdMax(int* nums, int numsSize) {
    int i;
    long max1 = LONG_MIN; 
    long max2 = LONG_MIN; 
    long max3 = LONG_MIN;
    for( i=0; i<numsSize; i++) {
        if(max1<nums[i]){
            max3 = max2;
            max2 = max1;
            max1 = nums[i];
        }
        else if(max2<nums[i] && nums[i] != max1){
            max3 = max2;
            max2 = nums[i];
        }
        else if(max3 < nums[i] && nums[i] != max1 && nums[i] != max2){
           max3 = nums[i];
        }
    }
    return max3 == LONG_MIN ? max1 : max3;
}