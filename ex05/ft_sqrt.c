int ft_sqrt(int nb)
{
	int i = 1;
	while( i * i < nb)
		i++;
	if(i*i == nb)
		return i;
	return 0;
}
//#include <stdio.h>
//
//int main()
//{
//	int i = -10;
//
//	while(i < 101)
//	{
//		printf("i %d: %d\n", i, ft_sqrt(i));
//		i++;
//	}
//	i = 0;
//
//	while(i < 20)
//	{
//		printf("i %d: %d\n", i*i, ft_sqrt(i*i));
//		i++;
//	}
//}
