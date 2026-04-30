/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erkaraos <erkaraos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 20:21:51 by erkaraos          #+#    #+#             */
/*   Updated: 2026/04/30 21:22:33 by erkaraos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void    ft_print_alphabet(void)
{
        char    letter;  // Harfleri tutucağımız bir değişken

        letter = 'a';  // Başlangıç noktamız 'a'.
        while(letter <= 'z') // Letter, 'z'den küçük veya eşit olduğu sürece dön
        {
            write<(1, &letter, 1); // o anki harfi ekrana bas
            letter++; // Harfi bir sonraki harfe geçir.
        }
}
