/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 10:55:28 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/12 11:17:30 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *str, int c, size_t n)
{
	const unsigned char	*ptr;
	unsigned char		target;

	ptr = (const unsigned char *)str;
	target = (unsigned char)c;
	while (n-- > 0)
	{
		if (*ptr == target)
			return ((void *)ptr);
		ptr++;
	}
	return (NULL);
}

// int	main(void)
// {
// 	char data[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 0};
// 	void *result = ft_memchr(data, 5, sizeof(data));
// 	int found = ((char *)result - data);
// 	if (result != NULL)
// 	{
// 		printf("Found at position %d\n", found);
// 	}
// 	else
// 	{
// 		printf("Not found\n");
// 	}
// 	return (0);
// }