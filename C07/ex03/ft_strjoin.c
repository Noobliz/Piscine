/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lguiet <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/31 15:31:44 by lguiet            #+#    #+#             */
/*   Updated: 2024/07/31 15:38:36 by lguiet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int	ft_sep_len(char *sep)
{
	int	i;

	i = 0;
	while (sep[i])
		i++;
	return (i);
}

int	ft_strs_len(char **strs, int size)
{
	int	arg;
	int	i;
	int	count;

	i = 0;
	arg = 0;
	count = 0;
	while (arg < size)
	{
		while (strs[arg][i])
		{
			i++;
			count++;
		}
		arg++;
		i = 0;
	}
	return (count);
}

char	*ft_strcat(char *dest, char **strs, char *sep, int size)
{
	int	i;
	int	j;
	int	arg;

	j = 0;
	arg = 0;
	while (arg < size)
	{
		i = 0;
		while (strs[arg][i])
		{
			dest[j] = strs[arg][i];
			i++;
			j++;
		}
		i = 0;
		while (sep[i] && arg < size - 1)
		{
			dest[j++] = sep[i++];
		}
		arg++;
	}
	dest[j] = '\0';
	return (dest);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*tab;
	int		size1;
	int		i;

	size1 = ft_strs_len(strs, size) + (size - 1) * ft_sep_len(sep);
	tab = malloc(sizeof(char) * (size1 + 1));
	if (tab == 0)
		return (tab);
	if (size == 0)
	{
		tab = malloc(sizeof(char));
		tab[0] = '\0';
		return (tab);
	}
	i = 0;
	while (i < size1 + 1)
	{
		tab[i] = '\0';
		i++;
	}
	ft_strcat(tab, strs, sep, size);
	return (tab);
}
