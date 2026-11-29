int ft_is_prime(int nb)
{
	if(nb <= 1)
		return 0;
	int i = 2;

	while(i < nb)
	{
		if(nb % i == 0)
			return 0;
		i++;
	}
	return 1;
}
int ft_find_next_prime(int nb)
{
	int i = nb;
	while(ft_is_prime(i) == 0)
		i++;
	return i;
}
//
//#include <stdio.h>
//
//int main()
//{
//	int i = 0;
//
//	while( i < 100)
//	{
//		printf("%d\n", ft_find_next_prime(i));
//		i++;
//	}
//}
