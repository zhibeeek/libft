/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/06 14:34:50 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/15 11:38:07 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t dest_size)
{
	size_t	i;
	size_t	src_len;

	src_len = ft_strlen(src);
	if (dest_size == 0)
		return (src_len);
	i = 0;
	while ((i < (dest_size - 1)) && src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (src_len);
}
// int	main(void)
// {
// 	char string[22] = "01234567892";
// 	char dest[30];
// 	printf("Source data: %s\n", string);
// 	int number = ft_strlcpy(dest, string, 8);
// 	printf("After implementing strlcpy %s\n", dest);
// 	printf("Length: %d\n", number);
// 	return (0);
// }