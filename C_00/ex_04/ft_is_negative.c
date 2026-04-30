/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: erkaraos <erkaraos@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/30 22:51:50 by erkaraos          #+#    #+#             */
/*   Updated: 2026/04/30 23:04:01 by erkaraos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void    ft_is_negative(int n)
{
    if (n < 0)
    {
            write(1, "N", 1);
    }
    // Değilse (Yani sıfır veya sıfırdan büyükse)
    else
    {
            write(1, "P", 1);        
    }
}
