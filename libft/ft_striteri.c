/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 13:12:05 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/13 11:03:53 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		(*f)(i, &s[i]);
		i++;
	}
}

// void	function(unsigned int i, char *c)
// {
// 	*c = *c + 1;
// }

// int	main(void)
// {
//		char str[] = "Toyskiye pesnii";
// 		ft_striteri(str, function);
// 		printf("%s\n", str);
// 		return (0);
// }