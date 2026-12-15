/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ldubau <ldubau@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:37:21 by ldubau            #+#    #+#             */
/*   Updated: 2026/12/15 20:02:50 by ldubau           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

int	main()
{
	Weapon weapon("crude spiked club");
	HumanA MrA("Jim", weapon);
	HumanB MrB("Tom");
	MrB.setWeapon(weapon);
	MrA.attack();
	MrB.attack();
	weapon.setType("gun");
	MrA.attack();
	MrB.attack();
}
