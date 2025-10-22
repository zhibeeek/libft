/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/09 10:36:10 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/14 15:18:45 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *str)
{
	char	*new_place;
	int		len;
	char	*copy;

	len = 0;
	while (str[len])
	{
		len++;
	}
	copy = (char *)malloc(sizeof(char) * (len + 1));
	if (!copy)
		return (NULL);
	new_place = copy;
	while (*str)
	{
		*copy = *str;
		copy++;
		str++;
	}
	*copy = '\0';
	return (new_place);
}

// int main()
// {
//     char source[] = "GeeksForGeeks";
//     //A copy of source is creared dynamically.
//     //and pointer to copy is returned.
//     //char* target = strdup(source);
//     //printf("%s", target);

//     char* target2 = ft_strdup(source);
//     printf("%s", target2);

//     return (0);
// }
//  //it makes a copy of a string in dynamically allocated memory.
//  //Where to put NULL?