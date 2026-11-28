int ft_fibonacci(int index)
{
	if(index == 0)
		return 0;
	if(index == 1)
		return 1;

	int i = 2;
	int f0 = 0;
	int f1 = 1;
	int findex = 1;
	while( i <= index)
	{
		findex = f0 + f1;
		f0 = f1;
		f1 = findex;
		i++;
	}

	return findex;

}
//
//#include <stdio.h>
//
//int main()
//{
//	int i = 0;
//	while( i < 30)
//	{
//		printf("i %d: %d\n", i, ft_fibonacci(i));
//		i++;
//	}
//}
