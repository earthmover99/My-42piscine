/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 16:15:21 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/17 16:15:23 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	check_clues(int grid[4][4], int *clues);

int	can_place(int grid[4][4], int row, int col, int num);

/*fonction recursive qui essaie toutes les combinaisons pour remplir la grille*/
/*row == 4 : la grille est remplie*/
/*col == 4 passe a la ligne suivant (row + 1) et retry a la colonne 0*/
/*appl can_place si on peut placer le chiffre*/
int	solve(int grid[4][4], int *clues, int row, int col)
{
	int	num;

	if (row == 4)
		return (check_clues(grid, clues));
	if (col == 4)
		return (solve(grid, clues, row + 1, 0));
	num = 1;
	while (num <= 4)
	{
		if (can_place(grid, row, col, num))
		{
			grid[row][col] = num;
			if (solve(grid, clues, row, col + 1))
				return (1);
			grid[row][col] = 0;
		}
		num++;
	}
	return (0);
}
