/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldubau <ldubau@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 22:26:27 by ldubau            #+#    #+#             */
/*   Updated: 2026/12/11 14:30:11 by ldubau           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
#define WEAPON_HPP

#include <cctype>
#include <iostream>

class Weapon
{
	public:
		Weapon();
		~Weapon();

		std::string	getType() const;
		void		setType(std::string type);

	private:
		std::string	_type;

};

#endif
