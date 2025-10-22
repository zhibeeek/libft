/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/07 12:09:01 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/14 12:46:04 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c = c - 32);
	return (c);
}

// int	main(void)
// {
// 	char	str1[] = "daglarda duman GUZELdir";

// 	for (int i = 0; str1[i] != '\0'; i++)
// 	{
// 		str1[i] = ft_toupper(str1[i]);
// 	}
// 	printf("%s\n", str1);
// 	return (0);
// }
// /* This function returns the uppercase equivalent of the given character
// if it is a lowercase letter. If the character is already in uppercase or
// is not a lowercase
// letter, the unction returns the character unchanged.
// c - is an integer value representing the character to be converted.
// it must be a character that can be represented as an unsigned char or
// the value of EOF.
