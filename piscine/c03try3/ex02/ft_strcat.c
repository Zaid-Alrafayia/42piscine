/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaalrafa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/28 18:56:16 by zaalrafa          #+#    #+#             */
/*   Updated: 2025/04/30 17:53:53 by zaalrafa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i] != '\0')
	{
		i++;
	}
	while (src[j] != '\0')
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}
/*int main(void)
{
	char dest[100] = "abcdefghijklmnopqrstuv", *src;
	int	i;

	i=0;
	src = "wxyz";
	char *a =ft_strcat(dest, src);
	while (a[i] != '\0')
	{
		write(1, &a[i], 1);
		i++;
	}
	return (0);
}*/
