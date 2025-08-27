/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 21:17:40 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/13 03:07:33 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *a / *b;
	*b = temp % *b;
}
/*
#include <stdio.h>

int	main(void)
{
	int a = 50;
	int b = 10;

	ft_ultimate_div_mod(&a, &b);
	printf("a:%d\nb:%d\n",a, b);
}
*/
