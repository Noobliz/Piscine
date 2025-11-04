/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lguiet <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/30 13:18:03 by lguiet            #+#    #+#             */
/*   Updated: 2024/07/31 15:07:13 by lguiet           ###   ########.fr       */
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
	int	i;
	int	size1;

	size1 = ft_strs_len(strs, size) + (size - 1) * ft_sep_len(sep); 
	tab = malloc(sizeof(char) * (size1 + 1));
	if (tab == 0)
		return (tab);
	i = 0;
	ft_strcat(tab, strs, sep, size);
	return (tab);
}

#include <stdio.h>
int	main()
{
	char *tab;
	char	*strs[3];
	char	*sep = "._>";
	strs[0] = "salut";
	strs[1] = "hola";
	strs[2] = "bom dia";

	tab = ft_strjoin(3, strs, sep);
	printf("%s", tab);
}
