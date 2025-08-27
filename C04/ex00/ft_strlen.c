/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <moben-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 09:10:47 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/21 22:35:32 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_strlen(char *str)
{	
	int	n;

	n = 0;
	while (str[n])
	{
		n++;
	}
	return (n);
}
/*
int	main(void)
{
	printf("%d\n", ft_strlen("ouaisselha"));
	return (0);
}
*/
