/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/07 12:52:24 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/12 11:08:21 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *str, int search_str)
{
	unsigned char	i;
	int				j;

	i = (unsigned char)search_str;
	j = 0;
	while (str[j] != '\0')
	{
		if ((unsigned char)str[j] == i)
			return ((char *)&str[j]);
		j++;
	}
	if (i == '\0')
		return ((char *)&str[j]);
	return (NULL);
}

// int main()
// {
//     char str[] = "Kelebekli prense";
//     char c = 'p';
//     char *ptr = ft_strchr(str, c);
//     if (ptr != NULL)
//         printf("%s\n", ptr);
//     else
//         printf("Character not found.\n");
//     return (0);
// }