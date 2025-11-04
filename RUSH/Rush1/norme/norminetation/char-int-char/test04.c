/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test04.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: inowak-- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/20 17:38:21 by inowak--          #+#    #+#             */
/*   Updated: 2024/07/20 17:38:22 by inowak--         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		i++;
	}
}

int	ft_atoi(char *str)
{
	printf("char : %s \n", str);
	int	i;
	int	nb;

	nb = 0;
	i = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		nb = nb * 10 + (str[i] - '0');
		
		i++;
	}
	return (nb);
}

char	fonction(char *str)
{
	char	a;
	
	a = ft_atoi(str);
	printf("int : %d \n", a);
	a = a + '0';
	return (1);
}


int	main(void)
{
	char	tab[] = "42";
	char	b = fonction(tab);
	
	printf("char : %s \n", &b);
	ft_putstr(&b);
}
