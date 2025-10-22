/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 13:09:06 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/12 11:23:18 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *src, const char *cmp_str, size_t n)
{
	size_t	i;
	size_t	j;

	if (*cmp_str == '\0')
		return ((char *)src);
	i = 0;
	while (src[i] != '\0' && i < n)
	{
		j = 0;
		while (cmp_str[j] != '\0' && (i + j) < n && cmp_str[j] == src[i + j])
		{
			j++;
		}
		if (cmp_str[j] == '\0')
			return ((char *)&src[i]);
		i++;
	}
	return (NULL);
}

// int	main(void)
// {
// 	char src[] = "Tomorrow is gonna be rainy!";
// 	char cmp_str[] = "is";
// 	char *location = ft_strnstr(src, cmp_str, 15);
// 	if (location != NULL)
// 	{
// 		printf("Found: %s\n", location);
// 	}
// 	else
// 	{
// 		printf("Not Found\n");
// 	}
// 	return (0);
// }