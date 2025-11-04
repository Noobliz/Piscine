/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lguiet <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/29 15:59:20 by lguiet            #+#    #+#             */
/*   Updated: 2024/07/30 10:00:10 by lguiet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	*ft_range(int min, int max)
{
	int	*array;
	int	i;
	int	size;

	size = max - min;
	array = malloc(sizeof(int) * size);
	if(!array)
		return (0);
	if(min >= max)
		return (0); 
	i = 0;
	while (min < max)
	{
		array[i] = min;
		min++;
		i++;

	}
	return (array);
}

int	main()
{
	int	i;
	int	*tab;
	int	max = 6;
	int	min = -8;

	i = 0;
	tab = ft_range(min, max);

	while( min < max)
	{
		printf("%d", tab[i]);
		min++;
		i++;
	}
	//printf("%d", *ft_range(1, 5));
}

