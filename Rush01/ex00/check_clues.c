/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_clues.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 16:11:44 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/17 16:11:46 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	count_visible(int *line);

/*copie la colonne dans un tableau temporaire*/
/*compte les bâtiments visibles du haut vers le bas avec count_visible*/
/*compte les bâtiments visibles du bas vers le haut*/
/*compare avec les indices fournis si c'est pas egal on return 0 (echec)*/
int	check_col_top_bottom(int grid[4][4], int *clues, int col)
{
	int	line[4];
	int	i;

	i = 0;
	while (i < 4)
	{
		line[i] = grid[i][col];
		i++;
	}
	if (count_visible(line) != clues[col])
		return (0);
	i = 0;
	while (i < 4)
	{
		line[i] = grid[3 - i][col];
		i++;
	}
	if (count_visible(line) != clues[4 + col])
		return (0);
	return (1);
}

/*la meme que check_col_top mais pour les lignes*/
/*verif de gauche a droite puis de droite a gauche*/
/*return 1 si la ligne est respecter sinon 0*/
int	check_row_left_right(int grid[4][4], int *clues, int row)
{
	int	line[4];
	int	i;

	i = 0;
	while (i < 4)
	{
		line[i] = grid[row][i];
		i++;
	}
	if (count_visible(line) != clues[8 + row])
		return (0);
	i = 0;
	while (i < 4)
	{
		line[i] = grid[row][3 - i];
		i++;
	}
	if (count_visible(line) != clues[12 + row])
		return (0);
	return (1);
}

/*verif les lignes et les colonne*/
/*si une ligne ou colonne respecte pas les indices(0 a 3) return 0*/
int	check_clues(int grid[4][4], int *clues)
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (!check_col_top_bottom(grid, clues, i))
			return (0);
		if (!check_row_left_right(grid, clues, i))
			return (0);
		i++;
	}
	return (1);
}
