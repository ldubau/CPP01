/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldubau <ldubau@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 22:52:18 by ldubau            #+#    #+#             */
/*   Updated: 2026/12/09 23:02:44 by ldubau           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main()
{
	Zombie* z = newZombie("Foo");
	z->announce();
	randomChump("Chump");
	z->announce();
	delete z;
	randomChump("Chump");
}
