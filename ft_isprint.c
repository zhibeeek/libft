/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/04 19:59:59 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/11 14:41:08 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
	{
		return (1);
	}
	else
	{
		return (0);
	}
}

// int	main(void)
// {
// 	char test[] = {'A', ' ', '=', '\n', '\t', 127};
// 	int i;
// 	for (i = 0; i < sizeof(test) / sizeof(char); i++)
// 	{
// 		char c = test[i];
// 		printf("Character: '%c' (ASCII %d) is %s\n", (c >= 32
// 				&& c <= 126) ? c : '?', c,
// 			ft_isprint(c) ? "printable" : "not printable");
// 	}
// 	return (0);
// }