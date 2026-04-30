/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erkaraos <erkaraos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 23:12:04 by erkaraos          #+#    #+#             */
/*   Updated: 2026/04/30 23:12:10 by erkaraos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	// En küçük int (-2147483648) özel durumdur, çünkü pozitife çevrilemez
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	// Sayı negatifse eksi bas ve sayıyı pozitife çevir
	if (nb < 0)
	{
		ft_putchar('-');
		nb = -nb;
	}
	// Sayı 10'dan büyükse, basamaklarına ayırmak için fonksiyonu tekrar çağır
	if (nb >= 10)
	{
		ft_putnbr(nb / 10);
	}
	// En son kalan rakamı karaktere çevirip bas
	ft_putchar((nb % 10) + '0');
}