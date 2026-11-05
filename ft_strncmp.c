/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strncmp.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/05 10:59:08 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// compares the first n characters of two strings
// returns an integer indicating which one is greater (or 0 if match)

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n - 1)
	{
		if (s1[i] == s2[i])
			i++;
		else
			return (s1[i] - s2[i]);
	}
	return (0);
}
/*
int	main(void)
{
char	*str1 = "12345*a";
char	*str2 = "12345*a";
char	*str3 = "123";
char	*str4 = "abc";

printf("strncmp of %s and %s up to %i chars is %i\n",
str1, str2, 10, strncmp(str1, str2, 10));
printf("strncmp of %s and %s up to %i chars is %i\n",
str1, str2, 3, strncmp(str1, str2, 3));
printf("strncmp of %s and %s up to %i chars is %i\n",
str1, str3, 3, strncmp(str1, str3, 3));
printf("strncmp of %s and %s up to %i chars is %i\n",
str1, str3, 10, strncmp(str1, str3, 10));
printf("strncmp of %s and %s up to %i chars is %i\n",
str1, str4, 10, strncmp(str1, str4, 10));
printf("ft_strncmp of %s and %s up to %i chars is %i\n",
str1, str2, 10, ft_strncmp(str1, str2, 10));
printf("ft_strncmp of %s and %s up to %i chars is %i\n",
str1, str2, 3, ft_strncmp(str1, str2, 3));
printf("ft_strncmp of %s and %s up to %i chars is %i\n",
str1, str3, 3, ft_strncmp(str1, str3, 3));
printf("ft_strncmp of %s and %s up to %i chars is %i\n",
str1, str3, 10, ft_strncmp(str1, str3, 10));
printf("ft_trncmp of %s and %s up to %i chars is %i\n",
str1, str4, 10, ft_strncmp(str1, str4, 10));
}
*/
