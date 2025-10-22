/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 16:30:55 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/13 11:51:00 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	j;
	char	*combined_str;

	if (!s1 || !s2)
		return (NULL);
	combined_str = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!combined_str)
		return (NULL);
	i = 0;
	while (s1[i])
	{
		combined_str[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j])
	{
		combined_str[i + j] = s2[j];
		j++;
	}
	combined_str[i + j] = '\0';
	return (combined_str);
}

// int	main(void)
// {
// 	char	s1[] = "Gozlerinden";
// 	char	s2[] = "Gozlerine";
// 	char	*new_string;

// 	new_string = ft_strjoin(s1, s2);
// 	if (new_string)
// 	{
// 		printf("Concatenated string: %s\n", new_string);
// 		free(new_string);
// 	}
// 	else
// 	{
// 		printf("Memory allocation is failed.\n");
// 	}
// 	return (0);
// }
// why skip malloc(sizeof(char) * and write only the len of str.