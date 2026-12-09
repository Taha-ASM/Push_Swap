int ft_atoi(char *str)
{
    int i = 0;
    int res = 0;
    int sign = 1;

    while(str[i] == ' ' || (9 <= str[i] && str[i] <= 13))
        i++;
    if(str[i] == '-' || str[i] == '+')
    {
        if(str[i] == '-')
            sign = -sign;
        i++;
    }
    while('0' <= str[i] && str[i] <= '9')
    {
        res = res * 10 + (str[i] - '0');
        i++;
    }
    return sign * res;
}
