/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 13:11:50 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/11 21:54:42 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

// int main()
// {
//     char    str[] = "Gaslari garalisan";
//     char    *str2 = str;
//     while (*str2)
//     {
//         ft_putchar_fd(*str, 1);
//         str2++;
//     }
//     ft_putchar_fd('\n', 1);
//     return (0);
// }