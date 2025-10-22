/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zzhyrgal <zzhyrgal@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 13:11:25 by zzhyrgal          #+#    #+#             */
/*   Updated: 2025/06/16 07:29:17 by zzhyrgal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	free_result(char **result, size_t i)
{
	while (i > 0)
	{
		i--;
		free(result[i]);
	}
	free(result);
}

static int	count_tokens(const char *s, char delimiter)
{
	int	count;
	int	in_token;

	count = 0;
	in_token = 0;
	while (*s)
	{
		if (*s != delimiter && in_token == 0)
		{
			in_token = 1;
			count++;
		}
		else if (*s == delimiter)
		{
			in_token = 0;
		}
		s++;
	}
	return (count);
}

static char	*extract_token(const char *s, int len)
{
	char	*token;
	int		i;

	token = (char *)malloc(sizeof(char) * (len + 1));
	if (!token)
		return (NULL);
	i = 0;
	while (i < len)
	{
		token[i] = s[i];
		i++;
	}
	token[len] = '\0';
	return (token);
}

static int	helper_function(const char *s, char delimiter, char **result)
{
	int	i;
	int	len;

	i = 0;
	while (*s)
	{
		while (*s == delimiter)
			s++;
		if (!*s)
			break ;
		len = 0;
		while (s[len] && s[len] != delimiter)
			len++;
		result[i] = extract_token(s, len);
		if (!result[i])
			return (free_result(result, i), -1);
		i++;
		s += len;
	}
	result[i] = NULL;
	return (i);
}

char	**ft_split(const char *s, char delimiter)
{
	char	**result;
	int		tokens;
	int		success;

	if (!s)
		return (NULL);
	tokens = count_tokens(s, delimiter);
	result = malloc(sizeof(char *) * (tokens + 1));
	if (!result)
		return (NULL);
	success = helper_function(s, delimiter, result);
	if (success == -1)
		return (NULL);
	return (result);
}

// int	main(void)
// {
// 	char	str[] = "Apple,Banana,Kiwi,Strawberry,Blueberry";
// 	char	delimiter;
// 	char	**splitted_string;

// 	delimiter = ',';
// 	splitted_string = ft_split(str, delimiter);
// 	if (!splitted_string)
// 		return (1);
// 	for (int i = 0; splitted_string[i] != NULL; i++)
// 	{
// 		printf("%s\n", splitted_string[i]);
// 	}
// 	for (int i = 0; splitted_string[i] != NULL; i++)
// 		free(splitted_string[i]);
// 	free(splitted_string);
// 	return (0);
// }