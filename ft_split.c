/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anzabane <anzabane@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 15:53:48 by anzabane          #+#    #+#             */
/*   Updated: 2026/10/31 19:20:43 by anzabane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_w(const char *s, char c)
{
	size_t	i;
	size_t	word;

	i = 0;
	word = 0;
	while (s[i])
	{
		if ((s[i + 1] == c || s[i + 1] == '\0') && (s[i] != c && s[i] != '\0'))
			word++;
		i++;
	}
	return (word);
}

static void	free_all(char **arr, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static char	*split_norm(const char *s, char c, size_t *i)
{
	size_t	len;
	size_t	start;

	len = 0;
	while (s[*i] == c)
		(*i)++;
	start = (*i);
	while (s[*i] && s[*i] != c)
	{
		(*i)++;
		len++;
	}
	return (ft_substr(s, start, len));
}

char	**ft_split(char const *s, char c)
{
	char	**arr;
	size_t	cnt_w;
	size_t	i;
	size_t	j;

	if (!s)
		return (NULL);
	cnt_w = count_w(s, c);
	arr = malloc((cnt_w + 1) * sizeof(char *));
	if (!arr)
		return (NULL);
	i = 0;
	j = 0;
	while (j < cnt_w)
	{
		arr[j] = split_norm(s, c, &i);
		if (!arr[j])
		{
			free_all(arr, j);
			return (NULL);
		}
		j++;
	}
	arr[j] = NULL;
	return (arr);
}
/*int main()
{
	int i = 0;
	char **res = ft_split("anas,1337,42", ',');
	if (!res)
		return (1);
	while (res[i])
	{
		printf("%s\n", res[i]);
		free(res[i]);
		i++;
	}
	free(res);
}*/
