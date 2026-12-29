void reverse(char*s,int start,int end)
{
    char temp = s[start];
    s[start]=s[end];
    s[end]=temp;
}
char* reverseOnlyLetters(char* s) 
{
    int start =0;
    int end=strlen(s);
while(start<end)
{
    while(start<end)
    {
        if(isalpha(s[start]))
        break;
        start++;
    }
    while(start<end)
    {
        if(isalpha(s[end]))
        break;
        end--;
    }
    reverse(s,start,end);
    start++;
    end--;
}
    return s;
}