/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 13:11:44 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/16 17:46:06 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_itoa_recursive(int n, char *buffer, int *index)
{
	if (n < 0)
	{
		buffer[(*index)++] = '-';
		n = -n;
	}
	if (n / 10)
		ft_itoa_recursive(n / 10, buffer, index);
	buffer[(*index)++] = (n % 10) + '0';
}

char	*ft_itoa(int n)
{
	int		index;
	char	buffer[12];

	index = 0;
	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	ft_itoa_recursive(n, buffer, &index);
	buffer[index] = '\0';
	return (ft_strdup(buffer));
}

// int	main(void)
// {
// 	int		number;
// 	char	*converted;

// 	number = 123456;
// 	converted = ft_itoa(number);
// 	printf("Digits converted to string: %s\n", converted);
// 	free(converted);
// 	return (0);
// }
// alternative: index = ft_ito_recursive(n, buffer, index);