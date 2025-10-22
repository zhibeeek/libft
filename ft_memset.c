/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/04 20:25:14 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/11 22:22:28 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *str, int c, size_t n)
{
	unsigned char	*ptr;

	ptr = (unsigned char *)str;
	while (n-- > 0)
	{
		*ptr = (unsigned char)c;
		ptr++;
	}
	return (str);
}

// int	main(void)
// {
// 	char	string[50] = "Hello World!";
// 	printf("String before memset(): %s\n", string);
// 	ft_memset(string, 'A', 2);
// 	printf("String after memset(): %s\n", string);
// 	return (0);
// }
// Memset parameters:
//		1. a pointer to the address of the memory block you want to set.
//		2. the value to set(an int, but only the lower 8 bits are used).
//		3. the number of bytes to set.
// memset function returns the original pointer.