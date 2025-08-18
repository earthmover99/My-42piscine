/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_help.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: moben-ha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 16:12:40 by moben-ha          #+#    #+#             */
/*   Updated: 2025/08/17 16:12:41 by moben-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

/*CE QUE NOTRE PROGRAMME PRINT QUAND PROCESS_HELP RETURN 1*/
void	header(void)
{
	write(1, "\e[0;34m", 7);
	write(1, "     _                                    \n", 43);
	write(1, "    | |                                  \n", 43);
	write(1, " ___| | ___   _ ___  ___ _ __ __ _ _ __  \n", 43);
	write(1, "/ __| |/ / | | / __|/ __| '__/ _` | '_ \\ \n", 43);
	write(1, "\\__ \\   <| |_| \\__ \\ (__| | | (_| | |_) |\n", 43);
	write(1, "\e[0;37m", 7);
	write(1, "|___/_|\\_\\\\__, |___/\\___|_|  \\__,_| .__/ \n", 43);
	write(1, "           __/ |                  | |    \n", 43);
	write(1, "          |___/                   |_|    \n\n\n", 44);
}

void	help_desc(void)
{
	write(1, "\nCe programme résout automatiquement un puzzle Skyscraper ", 60);
	write(1, "sur une grille 4x4.\nChaque chiffre de 1 à 4 doit apparaîtr", 61);
	write(1, "e une seule fois par ligne et par colonne.\n", 43);
	write(1, "Les indices autour de la grille indiquent combien de ", 54);
	write(1, "bâtiments sont visibles depuis cette perspective.\n", 52);
	write(1, "Le programme affiche la grille complète si ", 45);
	write(1, "une solution est trouvée, ou “Error” si l’entrée est", 55);
	write(1, " invalide ou si aucune solution n’existe.\n", 45);
}

void	help_usage(void)
{
	char	o;

	o = 34;
	write(1, "Usage : ./rush01 ", 17);
	write(1, &o, 1);
	write(1, "indice1 indice2 ... indice16", 28);
	write(1, &o, 1);
	write(1, "\n\nArguments :\n- ", 15);
	write(1, &o, 1);
	write(1, "indice1 indice2 ... indice16", 28);
	write(1, &o, 1);
	write(1, ": 16 chiffres compris entre 1 et 4, séparés par des", 54);
	write(1, " des espaces.\n- Les indices correspondent aux côtés", 54);
	write(1, " de la grille dans cet ordre :\n", 32);
	write(1, "- indices 1-4 : haut, de gauche à droite\n- indices", 52);
	write(1, " 5-8 : bas, de gauche à droite\n- indices 9-12 : gauche,", 57);
	write(1, " de haut en bas\n- indices 13-16 : droite, de haut en bas\n", 58);
}

/*fonction qui fusionne toute nos fonction dans help*/
/*plusieurs fonction a cause de la norme*/
void	ft_help(void)
{
	header();
	write(1, "\n-----------------------------------------\n", 44);
	help_desc();
	write(1, "\n-----------------------------------------\n\n", 44);
	help_usage();
	write(1, "\n", 1);
}
