/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 03:10:08 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/15 20:50:04 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!(str[i] >= ' ' && str[i] <= '~'))
			return (0);
		i++;
	}
	return (1);
}
/*
int	main(void)
{
	char	*str;

	str = "iuyirFLPDfd000///...,,,;';'[[[p[;[p[p[p[**&*#^&*%&#&^&#!@fg";
	printf("%d\n", ft_str_is_printable(str));
}
*/
