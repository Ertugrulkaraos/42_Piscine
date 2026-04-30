/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erkaraos <erkaraos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 23:09:31 by erkaraos          #+#    #+#             */
/*   Updated: 2026/04/30 23:09:40 by erkaraos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_comb(void)
{
	char a;
	char b;
	char c;

	a = '0'; // Birinci basamak
	while (a <= '7')
	{
		b = a + 1; // İkinci basamak her zaman birinciden büyük başlar
		while (b <= '8')
		{
			c = b + 1; // Üçüncü basamak her zaman ikinciden büyük başlar
			while (c <= '9')
			{
				write(1, &a, 1);
				write(1, &b, 1);
				write(1, &c, 1);
				// Son sayı (789) değilse virgül ve boşluk koy
				if (!(a == '7' && b == '8' && c == '9'))
				{
					write(1, ", ", 2);
				}
				c++;
			}
			b++;
		}
		a++;
	}
}