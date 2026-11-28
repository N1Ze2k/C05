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
//
//#include <stdio.h>
//
//int main()
//{
//	int i = 1;
//	int n = 1000;
//	while(i < n)
//	{
//		if(ft_is_prime(i))
//		{
//			printf("%d\n", i);
//		}
//		i++;
//	}
//}
