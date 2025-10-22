/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/07 15:11:15 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/11 22:12:34 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	unsigned char	i;
	char			*ptr;

	ptr = NULL;
	i = (unsigned char)c;
	while (*str)
	{
		if (*str == i)
		{
			ptr = (char *)str;
		}
		str++;
	}
	if (i == '\0')
		return ((char *)str);
	return (ptr);
}

// int main()
// {
//     char str[] = "Kimge barup, kimge aitup okunem";
//     char c = 'p';
//     char *ptr = ft_strrchr(str, c);
//     if (ptr != NULL)
//     {
//         printf("Last occurance: %s\n", ptr);
//         //printf("Remaining string: %s\n", ptr);
//     }
//     else
//     {
//         printf("Character is not found.\n");
//     }
//     return (0);
// }