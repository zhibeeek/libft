/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/07 18:22:53 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/11 22:11:05 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *str1, const char *str2, size_t n)
{
	while (n-- > 0)
	{
		if ((unsigned char)*str1 != (unsigned char)*str2)
		{
			return ((unsigned char)*str1 - (unsigned char)*str2);
		}
		if (*str1 == '\0')
			break ;
		str1++;
		str2++;
	}
	return (0);
}

// int main()
// {
//     char str1[] = "Bugala";
//     char str2[] = "Bugala";
//     int n = 20;
//     int result = ft_strncmp(str1, str2, n);
//     printf("%d\n", result);
//     if (result == 0)
//     {
//         printf("Both strings are equal up to %d\n", n);
//     }
//     else if (result > 0)
//     {
//         printf("First string is greater than the second string");
//     }
//     else if (result < 0)
//     {
//         printf("The second string is greater than first string");
//     }
//     return (0);
// }