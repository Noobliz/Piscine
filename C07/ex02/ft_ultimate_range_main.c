/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lguiet <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/30 10:28:11 by lguiet            #+#    #+#             */
/*   Updated: 2024/07/30 11:31:00 by lguiet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>
#include <stdio.h>
int	ft_ultimate_range (int **range, int min, int max)
{
	int	*array;
	int	i;
	int 	size;

	size = max - min;
	array = malloc(sizeof(int) * size);
	if (!array)
		return (-1);
	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	i = 0;
	while (min < max)
	{
		array[i] = min;
		min++;
		i++;
	}
	*range = array;
	return (i);
}

int	main()
{
	int	*tab;
	//int	i;
	int	min = 2;
	int	max = 6;

	printf("%d", ft_ultimate_range(&tab, min, max));
}

