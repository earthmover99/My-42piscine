/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_grid.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 16:13:09 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/17 16:14:00 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*initialisation de la grille*/
void	init_grid(int grid[4][4])
{
	int	i;
	int	j;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			grid[i][j] = 0;
			j++;
		}
		i++;
	}
}
/*on prepare la grille avant de commencer la resolution du probleme*/
/*rempli la grille avec des 0 || donc cases vide*/
/*boucle exerne ligne || boucle interne cologne*/