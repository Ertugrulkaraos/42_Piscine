/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erkaraos <erkaraos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 23:13:10 by erkaraos          #+#    #+#             */
/*   Updated: 2026/04/30 23:13:17 by erkaraos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

// Sayıları ekrana basan yardımcı fonksiyon
void	print_array(int *tab, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		ft_putchar(tab[i] + '0');
		i++;
	}
}

// Asıl kombinasyonu oluşturan fonksiyon
void	solve(int n, int index, int start, int *tab)
{
	if (index == n) // Basamak sayısı dolduysa yazdır
	{
		print_array(tab, n);
		// En büyük kombinasyon değilse virgül bas (Örn: n=2 için 89 son sayıdır)
		if (tab[0] != 10 - n)
		{
			write(1, ", ", 2);
		}
		return ;
	}
	while (start <= 9)
	{
		tab[index] = start;
		solve(n, index + 1, start + 1, tab); // Bir sonraki basamağa geç
		start++;
	}
}

void	ft_print_combn(int n)
{
	int	tab[10]; // Basamakları tutacak dizi

	if (n > 0 && n < 10)
	{
		solve(n, 0, 0, tab);
	}
}