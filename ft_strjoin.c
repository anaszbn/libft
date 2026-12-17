/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anzabane <anzabane@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 16:23:35 by anzabane          #+#    #+#             */
/*   Updated: 2026/11/01 09:11:40 by anzabane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	l_s1;
	size_t	l_s2;
	char	*new_str;

	if (!s1 || !s2)
		return (NULL);
	l_s1 = ft_strlen(s1);
	l_s2 = ft_strlen(s2);
	new_str = malloc(l_s1 + l_s2 + 1);
	if (!new_str)
		return (NULL);
	ft_memcpy(new_str, s1, l_s1);
	ft_memcpy(new_str + l_s1, s2, l_s2);
	new_str[l_s1 + l_s2] = '\0';
	return (new_str);
}
