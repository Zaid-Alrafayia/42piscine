/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aamr <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/03 18:30:38 by aamr              #+#    #+#             */
/*   Updated: 2025/05/03 21:10:22 by aamr             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>	//delete this line
#include <fcntl.h>

//void	ft_putnbr(int nb);
//void	ft_putstr(char *str);
//int	ft_atoi(char *str);
//char	convert_less_than_thousand(int num, char *buffer);
void	ft_putchar(char c);
char	*ft_strcpy(char *dest, char *src);
int		ft_strlen(char *str);
int		ft_atoi(char *str);
int		ft_str_is_numeric(char *str);
//char    *ft_read();

int	main(int argc, char **argv)
{
	char	*num;
	int		len;
	int		scale;
	int		fd;
	char	*numbers;

	numbers = malloc(sizeof(char) * 1024);
	if (argc != 2 || ft_str_is_numeric(argv[1]) != 1)
		return (1);
	len = ft_strlen(argv[1]);
	num = malloc(sizeof(argv[1]));
	num = ft_strcpy(num, argv[1]);
	int	i = 0;
	while (i < len)
	{
		ft_putchar(num[i]);
		i++;
	}
	scale = len / 3;
	fd = open("numbers.dict", O_RDONLY);
	if (fd < 0)
		return (1);
	read(fd, numbers, 1023);

	return (0);
}
