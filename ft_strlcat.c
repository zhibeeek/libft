/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/06 17:01:35 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/12 11:26:23 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t dest_size)
{
	size_t	dest_len;
	size_t	src_len;
	size_t	i;

	dest_len = 0;
	src_len = 0;
	while (dest[dest_len] != '\0' && dest_len < dest_size)
		dest_len++;
	while (src[src_len] != '\0')
		src_len++;
	if (dest_len == dest_size)
		return (dest_size + src_len);
	i = 0;
	while (src[i] != '\0' && (dest_len + i + 1) < dest_size)
	{
		dest[dest_len + i] = src[i];
		i++;
	}
	if ((dest_len + i) < dest_size)
		dest[dest_len + i] = '\0';
	return (dest_len + src_len);
}

// int	main(void)
// {
// 	char string[] = "birds of feather";
// 	char string2[40] = "I want you to stay ";
// 	int length = ft_strlcat(string2, string, sizeof(string2));
// 	printf("%d\n", length);
// 	printf("Concatenated: %s\n", string2);
// 	return (0);
// }