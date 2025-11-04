/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lguiet <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/20 15:21:04 by lguiet            #+#    #+#             */
/*   Updated: 2024/07/20 17:15:00 by lguiet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_putchar(char c)
{
	write (1, &c, 1);
}
void	ft_display(char tab1[4][4])
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while ( i < 4)
	{
		ft_putchar(tab1[i][j]);
		while (j < 3)
		{
			ft_putchar(tab1[i][j]);
			j++;
		}
		write(1, "\n", 1);
		j = 0;
		i++;
	}	

}

int main()
{
	char tab1[4][4] = {'0', '0', '0', '0','0', '0', '0', '0', '0', '0', '0', '0','0', '0', '0', '0'};
/*
	int	i;
	int	j;
	i = 0;
	while (i <= 4)
	{
		j = 0;
		while (j <= 4)
		{
			tab1[i][j] = '0';
			j++;
		}
		i++;
	}
*/
	ft_display(tab1);
}
