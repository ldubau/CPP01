/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldubau <ldubau@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 21:59:08 by ldubau            #+#    #+#             */
/*   Updated: 2026/12/09 23:01:29 by ldubau           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <cctype>

class Zombie
{
	public:
		void	announce();
		Zombie(std::string name);
		~Zombie();

	private:
		std::string	_name;

};

void	randomChump( std::string name );
Zombie* newZombie( std::string name );

#endif
