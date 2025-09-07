/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaalrafa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 18:32:28 by zaalrafa          #+#    #+#             */
/*   Updated: 2025/05/05 19:05:56 by zaalrafa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_atoi(char *str)
{
	int	nbr;
	int	i;	
	int	neg;

	i = 0;
	nbr = 0;
	neg = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
		i++;
	while (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			neg++;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		nbr += str[i] - '0';
		if (str[i + 1] >= '0' && str[i + 1] <= '9')
			nbr *= 10;
		i++;
	}
	if (neg % 2 != 0)
		nbr *= -1;
	return (nbr);
}
