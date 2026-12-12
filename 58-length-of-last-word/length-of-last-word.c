
int lengthOfLastWord(char* s)
{
    int len = strlen(s) - 1;
    int count = 0;

    while(len >= 0 && s[len] == ' ')
    {
        len--;
    }

    for(int i = len; i >= 0 && s[i] != ' '; i--)
    {
        count++;
    }

    return count;
}
