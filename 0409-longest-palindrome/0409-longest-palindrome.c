int longestPalindrome(char* s) 
{
    if(strlen(s)==1)
    return 1;
    int hash[256]={0};
    int i=0;
    while(s[i]!='\0')
    {
        hash[s[i++]]++;
    }  
    int sum=0;
    int flag=0;
    for(int i=0;i<256;i++)
    {
        if(hash[i]%2==0)
        sum=sum+hash[i];
        else
        {
            flag=1;
            sum=sum+hash[i]-1;
        }
    }
    if(flag==1)
    sum=sum+1;
    return sum;

}