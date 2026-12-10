/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldubau <ldubau@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:46:46 by ldubau            #+#    #+#             */
/*   Updated: 2026/12/10 17:27:23 by ldubau           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <string>
#include <stdlib.h>

class Zombie
{
	public:
		void	announce();
		void	setname(std::string name);

		Zombie(std::string name);
		Zombie();
		~Zombie();

	private:
		std::string	_name;

};

Zombie* zombieHorde( int N, std::string name );

#endif
