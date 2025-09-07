/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaalrafa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/05 21:30:50 by zaalrafa          #+#    #+#             */
/*   Updated: 2025/05/06 18:59:52 by zaalrafa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] != '\0' && s2[i] != '\0')
	{
		if (s1[i] == s2[i])
			i++;
		else
			return (s1[i] - s2[i]);
	}
	return (s1[i] - s2[i]);
}

void	ft_swap(char *a, char *b)
{
	char	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

void	ft_putargv(int argc, char **argv)
{
	int	i;
	int	j;

	i = 1;
	j = 0;
	while (argc > i)
	{
		while (argv[i][j] != '\0')
		{
			write(1, &argv[i][j], 1);
			j++;
		}
		write(1, "\n", 1);
		j = 0;
		i++;
	}
}

int	main(int argc, char **argv)
{
	int		i;
	int		flag;
	char	*temp;

	flag = 1;
	i = 2;
	while (flag < argc)
	{
		i = flag + 1;
		while (argv[i] != NULL)
		{
			if (ft_strcmp(argv[flag], argv[i]) > 0)
			{
				temp = &argv[i][0];
				argv[i] = &argv[flag][0];
				argv[flag] = temp;
			}
			i++;
		}
		flag++;
	}
	ft_putargv(argc, argv);
	return (0);
}
