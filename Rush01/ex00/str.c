/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   str.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 23:37:51 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/17 23:37:53 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*fonction qui permet de savoir le nombre de caratere dans la string*/
/*si + de 16 int ou espace oublie ou en plus fin de la fonction*/
int	str(char *str)
{
	int	n;

	n = 0;
	while (str[n])
	{
		n++;
	}
	return (n);
}
