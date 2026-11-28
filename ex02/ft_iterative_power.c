int ft_iterative_power(int nb, int power)
{
	if(power == 0)
		return 1;
	if(power < 0 )
		return 0;

	int res = 1;
	while(power > 0)
	{
		res *= nb;
		power--;
	}
	return res;
}

#include <stdio.h>
int main()
{
	
	printf("%d\n", ft_iterative_power(3, 0)); 
	printf("%d\n", ft_iterative_power(3, -1)); 
	printf("%d\n", ft_iterative_power(10, 10)); 
	printf("%d\n", ft_iterative_power(0, 0)); 
	

}
