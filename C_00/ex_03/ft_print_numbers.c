/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erkaraos <erkaraos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 22:40:51 by erkaraos          #+#    #+#             */
/*   Updated: 2026/04/30 22:49:12 by erkaraos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_numbers(void)
{
	char	digit; // Rakamı tutacak karakter değişkeni

	digit = '0'; // ASCII 48'den başlıyoruz
	while (digit <= '9') // '9' (ASCII 57) olana kadar dön
	{
		write(1, &digit, 1); // O anki rakamı ekrana bas
		digit++; // Karakter değerini 1 artır ('0' ise '1' olur)
	}
}