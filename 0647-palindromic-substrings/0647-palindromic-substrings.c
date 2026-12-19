int palindrome(char*s,int left,int right);
int countSubstrings(char* s) 
{
    int count = strlen(s);
    for(int i=0;s[i]!='\0';i++)
    {
        for(int j=i+1;s[j]!='\0';j++)
        {
            if(palindrome(s,i,j))
            count++;
        }
    }
    return count;
}
int palindrome(char*s,int left,int right)
{
    while(left<right)
    {
        if(s[left]!=s[right])
        return 0;
        left++;
        right--;
    }
    return 1;
}