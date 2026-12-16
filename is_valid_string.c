#include "push_swap.h"

int	is_valid_string(char *str)
{
	int	i;
	int	has_space;
	int	has_digit;

	i = 0;
	has_space = 0;
	has_digit = 0;
	while (str[i])
	{
		if (str[i] == ' ')
			has_space = 1;
		else if (str[i] == '+' || str[i] == '-')
		{
			if (str[i + 1] < '0' || str[i + 1] > '9')
				return (0);
			if (i > 0 && str[i - 1] != ' ')
				return (0);
		}
		else if (str[i] >= '0' && str[i] <= '9')
			has_digit = 1;
		else
			return (0);
		i++;
	}
	return (has_space && has_digit);
}

// ./a.out 4 3 2 1 "9 -8 +7"