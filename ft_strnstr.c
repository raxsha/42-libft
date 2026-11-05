/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strnstr.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/05 12:24:11 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// searches len chars to find complete string 'needle' in 'haystack'

static int	ft_is_needle(char *h_ptr, const char *needle)
{
	size_t	i;
	char	*n_ptr;

	i = 0;
	n_ptr = (char *) needle;
	while (n_ptr[i])
	{
		if (h_ptr[i] != n_ptr[i])
			return (0);
		i++;
	}
	return (1);
}

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	i;
	size_t	n_len;
	size_t	h_len;
	char	*h_ptr;

	i = 0;
	n_len = ft_strlen(needle);
	h_len = ft_strlen(haystack);
	h_ptr = (char *) haystack;
	while ((i + n_len < len) && (i + n_len < h_len))
	{
		if (h_ptr[i] == needle[0])
		{
			if (ft_is_needle(h_ptr + i, needle))
				return (h_ptr + i);
		}
		i++;
	}
	return (NULL);
}
/*
int	main(void)
{
// gcc ft_strnstr.c ft_strlen.c
char	haystack[] = "abcdef abcd defgh";
char	needle1[] = "bcd";
char	needle2[] = "xyz";
char	needle3[] = "fghi";

printf("h: %s n: %s len: %i ptr: %s\n",
haystack, needle1, 2, ft_strnstr(haystack, needle1, 2));
printf("h: %s n: %s len: %i ptr: %s\n",
haystack, needle1, 20, ft_strnstr(haystack, needle1, 20));
printf("h: %s n: %s len: %i ptr: %s\n",
haystack, needle2, 20, ft_strnstr(haystack, needle2, 20));
printf("h: %s n: %s len: %i ptr: %s\n",
haystack, needle2, 2, ft_strnstr(haystack, needle2, 2));
printf("h: %s n: %s len: %i ptr: %s\n",
haystack, needle3, 20, ft_strnstr(haystack, needle3, 20));
}
*/
