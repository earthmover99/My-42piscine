/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 01:14:01 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/27 01:55:18 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

int	ft_length(int size, char **strs, char *sep)
{
	int	i;
	int	len;

	len = 0;
	i = 0;
	while (i < size)
	{
		len += ft_strlen(strs[i]);
		if (i < size - 1)
			len += ft_strlen(sep);
		i++;
	}
	return (len);
}

char	*ft_strcpy(char *dest, char *src, int *pos)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dest[*pos] = src[i];
		(*pos)++;
		i++;
	}
	return (dest);
}

char	*ft_vide(void)
{
	char	*res;

	res = malloc(1);
	if (res)
		res[0] = '\0';
	return (res);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*result;
	int		len;
	int		i;
	int		pos;

	pos = 0;
	i = 0;
	if (size == 0)
		return (ft_vide());
	len = ft_length(size, strs, sep);
	result = malloc(len + 1);
	if (!result)
		return (0);
	while (i < size)
	{
		ft_strcpy(result, strs[i], &pos);
		if (i < size - 1)
			ft_strcpy(result, sep, &pos);
		i++;
	}
	result[pos] = '\0';
	return (result);
}
/*
#include <stdio.h>

int	main(void)
{
	char	*tab[] = {"ca", "dit", "quoi", "le", "boss"};
	char	*result;

	result = ft_strjoin(5, tab, " ");
	printf ("%s\n", result);
	free (result);
	return (0);
}
*/
