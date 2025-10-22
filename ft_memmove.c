/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/06 13:13:06 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/12 09:44:30 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t count)
{
	char		*temp_dest;
	const char	*char_src;

	temp_dest = (char *)dest;
	char_src = (const char *)src;
	if (!dest && !src)
		return (0);
	if (dest <= src)
	{
		while (count--)
		{
			*temp_dest++ = *char_src++;
		}
	}
	else
	{
		temp_dest += count;
		char_src += count;
		while (count--)
		{
			*--temp_dest = *--char_src;
		}
	}
	return (dest);
}

// int	main(void)
// {
// 	char string[] = "0123456789";
// 	memmove(string + 6, string, 5);
// 	printf("With memmove function: %s\n", (char *)memmove(string + 6, string,
// 			5));
// 	ft_memmove(string + 6, string, 5);
// 	printf("After ft_memmove: %s\n", (char *)ft_memmove(string + 6, string, 5));
// 	return (0);
// }