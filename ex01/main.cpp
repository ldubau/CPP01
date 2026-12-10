/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldubau <ldubau@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:48:18 by ldubau            #+#    #+#             */
/*   Updated: 2026/12/10 17:31:09 by ldubau           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(int ac, char **av)
{
	(void)ac;
	int			i = 0;
	int			nbr = atoi(av[1]);
	std::string	name = av[2];

	Zombie	*horde = zombieHorde(nbr, name);

	while (i < nbr)
	{
		std::cout << "index: " << i << " ";
		horde[i].announce();
		i++;
	}
	delete[](horde);
}
