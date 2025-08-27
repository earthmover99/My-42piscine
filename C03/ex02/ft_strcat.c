/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 04:06:19 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/18 07:22:16 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strcat(char *dest, char *src)
{
	int	n;
	int	j;

	n = 0;
	j = 0;
	while (dest[j])
		j++;
	while (src[n])
	{
		dest[j] = src[n];
		n++;
		j++;
	}
	dest[j] = '\0';
	return (dest);
}
/*
int	main(int argc, char **argv)
{
	int		i;
	char	buffer[1000];

	i = 0;
	if (argc != 3)
	{
		return (0);
	}
	while (argv[1][i])
	{
		buffer[i] = argv[1][i];
		i++;
	}
	buffer[i] = '\0';
	ft_strcat(buffer, argv[2]);
	printf("%s\n", buffer);
	return (0);
}
*/
