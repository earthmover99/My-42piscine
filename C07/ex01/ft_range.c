/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 04:26:21 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/27 00:38:12 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int			*tab;
	long int	size;
	int			i;

	if (min >= max)
		return (NULL);
	i = 0;
	size = max - min;
	tab = malloc(sizeof(int) * size);
	if (!tab)
		return (0);
	while (min < max)
	{
		tab[i] = min;
		min++;
		i++;
	}
	return (tab);
}
/*
#include <stdio.h>

int main(void)
{
    int *tab = ft_range(20, 56);

    for (int i = 0; i < 56 - 20; i++)
        printf("%d\n", tab[i]);

    free(tab);
    return 0;
}
*/
