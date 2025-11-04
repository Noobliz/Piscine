/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lguiet <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/29 13:19:26 by lguiet            #+#    #+#             */
/*   Updated: 2024/07/29 15:26:37 by lguiet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

char	*ft_strdup(char *src)
{
	char	*cpy;

	int	i;
	i = 0;
	while(src[i])
		i++;
	cpy = malloc(sizeof(char) * (i +1));
	if (!cpy)
		return (NULL);
	i = 0;
	while(src[i])
	{
		cpy[i] = src[i];
		i++;
	}
	cpy[i] = '\0';
	return (cpy);
}

int	main()
{
char *src = "hello";
char **copy;
copy = ft_strdup(src);
printf("%s", copy);
//printf("%s", ft_strdup(src));
free(copy);
}
