/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/08 17:59:08 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/11 22:28:20 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t num_elements, size_t element_size)
{
	size_t			total_size;
	unsigned char	*ptr;
	unsigned char	*start;

	total_size = num_elements * element_size;
	ptr = malloc(total_size);
	if (!ptr)
		return (NULL);
	start = ptr;
	while (total_size-- > 0)
	{
		*ptr = 0;
		ptr++;
	}
	return ((void *)start);
}

// int main()
// {
//     int num_elements[] = {0,1,2,3,4,5,6,7,8,9};
//     size_t count = sizeof(num_elements) / sizeof(num_elements[0]);
//     int *array = (int *)ft_calloc(count, sizeof(int));
//     if (array == NULL)
//     {
//         printf("Memory allocation failed\n");
//         return (1);
//     }
//     free(array);
//     return (0);
// }
// where to check for overflowss???