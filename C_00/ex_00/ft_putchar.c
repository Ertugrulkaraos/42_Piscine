/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erkaraos <erkaraos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 23:46:19 by erkaraos          #+#    #+#             */
/*   Updated: 2026/04/30 22:34:58 by erkaraos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void    ft_putchar(char c) // "c" adında bir karakter kutusu oluşturuyoruz.
{
    write(1, &c, 1); // 1 nolu ekrana, c nin adresindeki 1 tane şeyi yaz.
}