/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/15 17:03:36 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/15 18:40:31 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	count;

	if (!lst)
		return (0);
	count = 0;
	while (lst != NULL)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}
// int	main(void)
// {
// 	t_list node3 = {"Third", NULL};
// 	t_list node2 = {"Second", &node3};
// 	t_list node1 = {"First", &node2};

// 	int size = ft_lstsize(&node1);
// 	printf("List size: %d\n", size);
// }