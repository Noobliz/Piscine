/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lguiet <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/16 10:48:55 by lguiet            #+#    #+#             */
/*   Updated: 2024/07/16 11:27:44 by lguiet           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcpy(char *dest, char *src)
{
	int	i;
	int	src_len;
	int	total_len;
	i = 0;
	while (src[i] != '\0')
		i++;

	src_len = i;
	i = 0;
	while (dest[i] != '\0')
		i++;

	dest_len = i;
	total_len = dest_len + src_len - 1;
	dest[total_len] = src + dest; 
}
