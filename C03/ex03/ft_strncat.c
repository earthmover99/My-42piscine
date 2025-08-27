/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 04:45:51 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/18 05:00:25 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	j = 0;
	while (dest[i])
		i++;
	while (j < nb && src[j])
	{
		dest[i] = src[j];
		i++;
	j++;
	}
	dest[i] = '\0';
	return (dest);
}
/*
int	main(void)
{
	unsigned int nb = 3;
	char dest[100] = "teyr";
        char *src = "moha";
	ft_strncat(dest, src, nb);
	printf("%s\n", dest);
}
*/
