/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 16:12:28 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/17 16:16:24 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

/*notre message d'erreur*/
/* "\x1B[31m" = ansi color codes = changer la couleur de la string */
void	ft_error(void)
{
	write(2, "rush01: ", 8);
	write(2, "\x1B[31mWarning Error!\n", 19);
	write(2, "\x1B[33m\n", 5);
	write(2, " type : './rush01 -help' for more information\n", 47);
}
