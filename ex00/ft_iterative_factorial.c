int ft_iterative_factorial(int nb)
{
	if(nb < 0)
		return 0;
	int res = 1;
	while(nb > 0)
	{
		res *= nb;
		nb--;
	}
	return res;
}

#include <stdio.h>
int main(void)
{
	printf("%d\n", ft_iterative_factorial(5)); 
	printf("%d\n", ft_iterative_factorial(0)); 
	printf("%d\n", ft_iterative_factorial(-10)); 
	printf("%d\n", ft_iterative_factorial(1)); 
	printf("%d\n", ft_iterative_factorial(10)); 
}
