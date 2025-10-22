/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/05 14:10:53 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/13 11:36:41 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	char	*ptr;

	ptr = (char *)s;
	while (n-- > 0)
	{
		*ptr = '\0';
		ptr++;
	}
}

// int	main(void)
// {
// 	int i;
// 	// char string[] = "today is friday and i am sick"; //it works.
// 	int arr[28] = {0, 1, 2, 3, 4, 5, 6, 7};
// 	ft_bzero(arr, 8);
// 	for (int i = 0; i < 8; i++)
// 	{
// 		printf("%d ", arr[i]);
// 	}
// 	return (0);
// }