/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 17:59:00 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/16 11:50:24 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *str)
{
	int	sign;
	int	num;
	int	digit;

	sign = 1;
	digit = 0;
	num = 0;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str >= 48 && *str <= 57)
	{
		digit = *str - 48;
		num = num * 10 + digit;
		str++;
	}
	return (sign * num);
}

// int	main(void)
// {
// 	const char *str = "   -12345";
// 	int number = atoi(str);
// 	int number2 = ft_atoi(str);
// 	printf("The string \"%s\"converted to integer is: %d\n", str, number);
// 	printf("The string \"%s\"converted to integer is: %d\n", str, number2);
// 	return (0);
// }