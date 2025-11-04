/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test05.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inowak-- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/21 13:29:33 by inowak--          #+#    #+#             */
/*   Updated: 2024/07/21 13:29:43 by inowak--         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_int_char_tab(char *str,int *tab)
{
	int	i;
	int	j;
	
	i = 0;
	j = 0;
	while (str[i])
		i++;
	if (i != 31)
		return (0);
	i = 0;
	while (str[i])
	{
		if (i % 2 == 1)
		{
			if (str[i] != ' ')
				return (0);
		}
		if (i % 2 == 0)
		{
			if (!(str[i] >= '1' && str[i] <= '4'))
				return (0);
			else
			{
				tab[j] = str[i] - '0';
				j++;
			}
		}
		i++;
	}
	tab[j] = '\0';
	return (1);
}
int	main(int argc, char **argv)
{
	int	a[16];
	int	i;
	
	i = 0;
	
	if (argc == 2)
	{
		if (ft_int_char_tab(argv[1], &a) == 0)
			write(1, "Error\n", 6);	
		while (a[i])
		{
			printf("%d", a[i]);
			i++;
		}
	}
	else
		write(1, "Error\n", 6);	
}
