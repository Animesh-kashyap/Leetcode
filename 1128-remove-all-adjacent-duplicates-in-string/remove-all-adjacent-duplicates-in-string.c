char* removeDuplicates(char* s)
{
    int j = 0;

    for(int i = 0; s[i] != '\0'; i++)
    {
        if(j > 0 && s[j-1] == s[i])
        {
            j--;
        }
        else
        {
            s[j] = s[i];
            j++;
        }
    }

    s[j] = '\0';

    return s;
}