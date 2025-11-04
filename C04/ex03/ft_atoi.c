/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lguiet <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/22 13:55:13 by lguiet            #+#    #+#             */
/*   Updated: 2024/07/22 17:39:55 by lguiet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	is_number(char c)
{
	return (c >= '0' && c <= '9');
}

int	ft_atoi(char *str)
{
	int	i;
	int	a;
	int	sign;
	int	button;

	a = 0;
	button = 1;
	i = 0;
	sign = 1;
	while (str[i])
	{
		if (str[i] == '-' && button == 1)
			sign = sign * (-1);
		else if (str[i] >= '0' && str[i] <= '9')
		{
			button = 0;
			a = a * 10 + str[i] - '0';
		}
		else if (!(str[i] >= '0' && str[i] <= '9') && button == 0)
			return (a * sign);
		i++;
	}
	return (a * sign);
}

#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	printf("%d\n", ft_atoi("  12115efefef"));
	printf("%d", atoi("   12115efefef"));
}
