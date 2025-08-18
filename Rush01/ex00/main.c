/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 16:14:21 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/17 16:14:23 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
/*on appl les fonction dans les autres fichiers*/
void	ft_error(void);

void	ft_help(void);

int		*parse_clues(char *s);

void	init_grid(int grid[4][4]);

int		solve(int grid[4][4], int *clues, int row, int col);

void	print_grid(int grid[4][4]);

int		str(char *str);

/*verif si l'arguement passe est exactement -help*/
int	process_help(char *s)
{
	if (s[0] == '-' && s[1] == 'h' && s[2] == 'e'
		&& s[3] == 'l' && s[4] == 'p' && s[5] == '\0')
	{
		ft_help();
		return (1);
	}
	return (0);
}

int	main(int ac, char **av)
{
	int	grid[4][4];
	int	*clues;

	if (ac != 2)
		return (ft_error(), 1);
	if (str(av[1]) != 31)
		return (ft_error(), 1);
	if (process_help(av[1]))
		return (0);
	clues = parse_clues(av[1]);
	if (!clues)
		return (ft_error(), 1);
	init_grid(grid);
	if (solve(grid, clues, 0, 0))
		print_grid(grid);
	else
		ft_error();
	free(clues);
	return (0);
}
