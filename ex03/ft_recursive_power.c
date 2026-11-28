int ft_recursive_power(int nb, int power)
{
	if(power == 0)	
		return 1;
	if(power < 0)
		return 0;

	return nb * ft_recursive_power(nb, power-1);

}

#include <stdio.h>

int main()
{
	printf("%d\n", ft_recursive_power(0,0));
	printf("%d\n", ft_recursive_power(4,4));
	printf("%d\n", ft_recursive_power(10,-1));
	printf("%d\n", ft_recursive_power(3,0));
}
