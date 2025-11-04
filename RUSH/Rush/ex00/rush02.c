/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lguiet <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/13 13:57:27 by lguiet            #+#    #+#             */
/*   Updated: 2024/07/14 16:18:13 by lguiet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	draw_top_line(int x, int count)
{
	while(count <= x - 1)
	{
		if(count == 0 || count == x -1)
			ft_putchar('A');
		else	
			ft_putchar('B');
		count++;
	}
	ft_putchar('\n');
}

void	draw_middle_line(int x, int y, int largeur, int count2)
{
	while(largeur < y - 2)
	{
		while(count2 <= x - 1)
		{
			if(count2 == 0)
			{
				ft_putchar('B');
			}
			else if(count2 > 0 && count2 < x - 1)
			{
				ft_putchar(' ');
			}
			else if(count2 == x - 1)
			{
				ft_putchar('B');
				ft_putchar('\n');
				largeur++;
			}
			count2++;	
		}
		count2 = 0;
	}
}

void	draw_last_line(int count3,int x)
{
	while(count3 <= x - 1)
	{
		if(count3 == 0 || count3 == x - 1)
			ft_putchar('C');
		else
			ft_putchar('B');
		count3++;
	}
	ft_putchar('\n');
}
	
void	rush(int x, int y)
{
	int	count;
	int	count2;
	int	count3;
	int	largeur;

	count = 0;
	count2 = 0;
	count3 = 0;
	largeur = 0;
	if(x < 1 || y < 1)
		ft_putchar('\n');
	if(x == 1 && y == 1)
		ft_putchar('A');
	else	
	{
		draw_top_line(x, count);
		draw_middle_line(x, y, count2, largeur);
		if(y>1)
			draw_last_line(count3, x);
	}
}
