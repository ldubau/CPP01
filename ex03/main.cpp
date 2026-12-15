/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldubau <ldubau@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:37:21 by ldubau            #+#    #+#             */
/*   Updated: 2026/12/15 19:47:34 by ldubau           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

int	main()
{
	Weapon weapon;
	HumanA MrA("blud", weapon);
	HumanB MrB("Foo");
	MrB.setWeapon(weapon);
	MrA.attack();
	MrB.attack();
}
