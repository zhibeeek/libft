/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 12:13:11 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/11 22:21:42 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *str1, const void *str2, size_t n)
{
	const unsigned char	*ptr1 = (const unsigned char *)str1;
	const unsigned char	*ptr2 = (const unsigned char *)str2;

	while (n-- > 0)
	{
		if (*ptr1 != *ptr2)
			return (*ptr1 - *ptr2);
		ptr1++;
		ptr2++;
	}
	return (0);
}

// int main()
// {
//     char str1[] = "today is Sunday.";
//     char str2[] = "today is not Sunday.";
//     int result = ft_memcmp(str1, str2, 15);
//     if(result == 0)
//     {
//         printf("Two strings are equivalent.");
//     }
//     else if (result > 0)
//     {
//         printf("The first string is greater than the second string.");
//     }
//     else
//     {
//         printf("The second string is greater than first string.");
//     }
//     return (0);
// }