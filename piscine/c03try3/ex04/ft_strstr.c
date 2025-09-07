/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaalrafa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/28 20:51:50 by zaalrafa          #+#    #+#             */
/*   Updated: 2025/05/01 15:43:10 by zaalrafa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	get_len(char *a)
{
	int	x;

	x = 0;
	while (a[x])
	{
		x++;
	}
	return (x);
}

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;
	int	t;
	int	n;

	i = 0;
	n = get_len(to_find);
	if (n == 0)
		return (str);
	while (str[i] != '\0')
	{
		t = i;
		j = 0;
		while (str[t] == to_find[j] && str[i] != '\0')
		{
			t++;
			j++;
			n--;
			if (n == 0)
				return (&str[i]);
		}
		n = get_len(to_find);
		i++;
	}
	return (0);
}
