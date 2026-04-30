/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erkaraos <erkaraos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 23:10:31 by erkaraos          #+#    #+#             */
/*   Updated: 2026/04/30 23:10:41 by erkaraos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_comb2(void)
{
	int	a;
	int	b;

	a = 0;
	while (a <= 98)
	{
		b = a + 1; // b her zaman a'dan büyük başlar
		while (b <= 99)
		{
			// Birinci sayının (a) basamaklarını bas
			ft_putchar((a / 10) + '0'); // Onlar basamağı
			ft_putchar((a % 10) + '0'); // Birler basamağı
			ft_putchar(' '); // İki sayı arasındaki boşluk
			
			// İkinci sayının (b) basamaklarını bas
			ft_putchar((b / 10) + '0');
			ft_putchar((b % 10) + '0');

			// Son kombinasyon (98 99) değilse virgül ve boşluk bas
			if (!(a == 98 && b == 99))
			{
				write(1, ", ", 2);
			}
			b++;
		}
		a++;
	}
}