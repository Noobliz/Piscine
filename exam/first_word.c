/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   first_word.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lguiet <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/29 09:28:30 by lguiet            #+#    #+#             */
/*   Updated: 2024/07/29 09:48:23 by lguiet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	ft_letter(char *str)
{
	while (str[i])
	{
		if (str[i] >= 'a' && <= 'z')
			return (1) 
	i++;
	}
}

int	main(int argc, char **argv)
{
	char *str = argv[1];
	int	i = 0;


	if (argc == 2)
	{
		while (str[i] == 32 || str[i] == 9)
			i++;
		while (str[i] >= 33 && str[i] <= 126)
		{
			ft_putchar(str[i]);
			i++;
		}
	write (1, "\n", 1);
	}
	return (0);
}
