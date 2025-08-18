/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_clues.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 16:14:34 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/17 16:14:36 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

/*malloc(sizeof(int) * 16) : réserve de la mémoire pour 16 entiers.*/
/*si la mémoire n’est pas disponible, la fonction retourne 0.*/
int	*parse_clues(char *s)
{
	int	*clues;
	int	i;
	int	j;

	clues = malloc(sizeof(int) * 16);
	if (!clues)
		return (0);
	i = 0;
	j = 0;
	while (s[i] && j < 16)
	{
		if (s[i] >= '1' && s[i] <= '4')
			clues[j++] = s[i] - '0';
		i++;
	}
	if (j != 16)
	{
		free(clues);
		return (0);
	}
	return (clues);
}
