/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_calloc.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: rmuthuku <raksha.muthukumar@42.tech>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 12:22:45 by rmuthuku         #+#    #+#              */
/*   Updated: 2026/11/05 13:26:55 by rmuthuku        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// clears a space in memory for 'count' items of size 'size'

void	*ft_calloc(size_t count, size_t size)
{
	void	*cleared;

	cleared = (void *) malloc(count * size);
	if (!cleared)
		return (NULL);
	ft_bzero(cleared, count * size);
	return (cleared);
}
