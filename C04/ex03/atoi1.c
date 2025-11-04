/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi1.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lguiet <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/01 14:01:10 by lguiet            #+#    #+#             */
/*   Updated: 2024/08/01 14:46:22 by lguiet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
# include <stdlib.h>
#include <stdio.h>
int	is_number(char c)
{
	return (c >= '0' && c <= '9');
}
int	ft_atoi(char *str)
{
	int	i;
	int	a;

	a = 0;
	i = 0;
	while (str[i])
	{
		if (str[i] == '-' && !(is_number(str[i + 1])))
			return (0);
		else if (str[i] == '-' && is_number(str[i + 1]))
			write(1, "-", 1);
		else if (str[i] >= '0' && str[i] <= '9')
		{
			a = a * 10 + str[i] - '0';
		}
		i++;
			
	}
	return (a);
}

