/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strlcat.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/04 20:08:52 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// adds string src to end of dst, including \0
// max final buffer size of dstsize

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	d_len;

	d_len = ft_strlen(dst);
	if (d_len < dstsize - 1)
		return (d_len + strlcpy(dst + d_len, src, dstsize - d_len));
	return (d_len + ft_strlen(src));
}
/*
int	main(void)
{
//gcc -Werror -Wall -Wextra ft_strlcat.c ft_strlen.c
//			ft_strlcpy.c ft_memcpy.c
char	str1[100] = " + srce_string";
char	str2[100] = "dest_string";
char	str3[100] = "dest_string";
char	str4[100] = "dest_string";
char	str5[100] = "dest_string";

printf("str2 before strlcat: %s\n", str2);
strlcat(str2, str1, 100);
printf("str2 after strlcat: %s\n", str2);
printf("str3 before strlcat: %s\n", str3);
strlcat(str3, str1, 20);
printf("str3 after strlcat: %s\n\n", str3);
printf("str4 before ft_strlcat: %s\n", str4);
ft_strlcat(str4, str1, 100);
printf("str4 after ft_strlcat: %s\n", str4);
printf("str5 before ft_strlcat: %s\n", str5);
ft_strlcat(str5, str1, 20);
printf("str5 after ft_strlcat: %s\n", str5);
}
*/
