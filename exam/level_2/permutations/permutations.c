#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}
void ft_putstr(char *str)
{
	int i;
	i = 0;
	while (str[i])
	{
		ft_putchar(str[i]);
		i++;
	}
}

void  ft_swap(char *a, char *b)
{
	char temp;
	temp = *a;
	*a = *b;
	*b = temp;
}
void ft_sort(char *str, int len)
{
	int i;
	int j;

	i = 0;
	j = 0;
	while (i < (len - 1))
	{
		j = 0;
		while (j < len - i - 1)
		{
			if (str[j] > str[j + 1])
			    ft_swap(&str[j], str[j + 1]);
			j++;
		}
		i++;
	}
}
int ft_strlen(char *str)
{
	int i;
	i = 0;
	while (str[i])
		i++;
	return (i);
}

int ft_next_permutaion(char *str, int len)
{
	int i;
	int j;
	int start;
	int end;

	i = len - 2;
	j = len - 1;
	while (i >= 0 && str[i] >= str[i + 1])
	      i--;
	if (i < 0)
		return (0);
	while(str[j] <= str[i])
	      j--;
	ft_swap(&str[i], &str[j]);
	start = i + 1;
	end = len - 1;
	while (start < end)
	    ft_swap(&str[start++], &str[end--]);
	return (1);
}
int main(int argc, char **argv)
{
	char *str;
	int  len;
	len = 0;
	str = argv[1];
	if (argc != 2)
		return (1);
	len = ft_strlen(str);
	ft_sort(str, len);
	ft_putstr(str);
	while (ft_next_permutation(str, len))
	      ft_putstr(str);
	return (0);
}