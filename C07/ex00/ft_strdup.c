/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 23:10:22 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/27 00:38:42 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *src)
{
	int	i;

	i = 0;
	while (src[i])
	{
		i++;
	}
	return (i);
}

char	*ft_strdup(char *src)
{	
	int		len;
	int		i;
	char	*copy;

	i = 0;
	len = ft_strlen(src);
	copy = malloc(len + 1);
	if (!copy)
		return (NULL);
	while (i <= len)
	{
		copy[i] = src[i];
		i++;
	}
	return (copy);
}
/*
#include <stdio.h>

int	main(void)
{
	char *src = "test 123455 test";
	char *copy = ft_strdup(src);

	if (!copy)
		return (1);
	printf("%s\n", copy);
	free (copy);
}
*/
