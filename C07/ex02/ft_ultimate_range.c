/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 04:30:12 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/27 00:21:55 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int			i;
	long int	size;

	if (min >= max)
	{
		range = NULL;
		return (0);
	}
	i = 0;
	size = max - min;
	*range = malloc(sizeof(int) * size);
	if (!range)
		return (0);
	while (min < max)
	{
		range[0][i] = min;
		min++;
		i++;
	}
	return (size);
}
/*
#include <stdio.h>

int    main(int argc, char **argv)
{
	int	i;
	int	*range = NULL;

	i = 0;
	if (argc != 3)
		return (0);
	printf("%d\n", ft_ultimate_range(&range, atoi(argv[1]), atoi(argv[2])));
	while (i < (atoi(argv[2]) - atoi(argv[1])))
	{
		printf("%d\n", *range + i);
		i++;
	}
	free (range);
	return (0);
}
*/
